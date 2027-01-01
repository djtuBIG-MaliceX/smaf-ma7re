cmake_minimum_required(VERSION 3.16)

# On 32-bit Linux x86_64 hosts, default to -m32 before project() so plain
# `cmake -S . -B build` produces 32-bit x86 ELF binaries (the engine DLLs are
# x86 PE images and the native PE loader in ma7_linux_pe.c is 32-bit only).
if(CMAKE_HOST_SYSTEM_NAME STREQUAL "Linux" AND NOT CMAKE_C_FLAGS_INIT AND NOT CMAKE_TOOLCHAIN_FILE
   AND NOT DEFINED CMAKE_SYSTEM_NAME)
    set(CMAKE_C_FLAGS_INIT "-m32")
    set(CMAKE_EXE_LINKER_FLAGS_INIT "-m32")
endif()

# All MA7 harnesses must be 32-bit x86 (the engine DLLs are x86 PE; WOW64 runs them on x64 Windows,
# and the Linux build maps the same PE images into a native 32-bit ELF process). 64-bit builds are
# not supported. Default the Visual Studio generator to Win32 when no platform was given on the
# command line, so `cmake -S . -B build` from the repo root still produces x86 binaries.
if(CMAKE_GENERATOR MATCHES "^Visual Studio" AND NOT CMAKE_GENERATOR_PLATFORM)
    set(CMAKE_GENERATOR_PLATFORM "Win32" CACHE STRING "Target platform (32-bit x86 required)" FORCE)
endif()

project(ma7_harnesses C)

if(NOT WIN32 AND NOT (UNIX AND NOT APPLE))
    message(FATAL_ERROR "MA7 harnesses build for Windows x86 and Linux x86 only.")
endif()
if(NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
    message(FATAL_ERROR
        "MA7 harnesses require a 32-bit x86 compiler; 64-bit is not supported.\n"
        "Windows: use the MSYS2 mingw32 toolchain (export PATH=/mingw32/bin:$PATH; cmake -G \"MinGW Makefiles\" ...) "
        "or pass -A Win32 to a Visual Studio generator.\n"
        "Linux: install gcc-multilib and configure with -DCMAKE_C_FLAGS=-m32 -DCMAKE_EXE_LINKER_FLAGS=-m32.")
endif()

# The harnesses resolve their data blobs (setup.bin, table.bin, ...) next to the executable and the GUI
# invokes ma7/prototype/*.exe (Windows) or ma7/prototype/* (Linux). Keep per-config build outputs in the
# build tree and copy each freshly built executable into ma7/prototype (git-ignored) so runtime data blobs
# stay next to it.
set(MA7_DATA_DIR "${CMAKE_CURRENT_SOURCE_DIR}/ma7/prototype")
set(MA7_BIN_DIR "${CMAKE_CURRENT_SOURCE_DIR}/ma7/prototype" CACHE PATH "Directory where built harness executables are copied")
if(NOT EXISTS "${MA7_BIN_DIR}")
    file(MAKE_DIRECTORY "${MA7_BIN_DIR}")
endif()

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

if(NOT MSVC)
    set(MA7_MATH_LIB m)
endif()
if(UNIX AND NOT APPLE)
    find_package(Threads REQUIRED)
endif()

set(MA7_TARGETS ma7player ma7live live4 livectl cbprobe render gen_table gen_cc)
set(MA7_WINMM_TARGETS ma7player ma7live)
set(MA7_RUNTIME_DATA setup.bin startblob.bin table.bin drum.bin cctab.bin)
if(NOT "${MA7_BIN_DIR}" STREQUAL "${MA7_DATA_DIR}")
    foreach(_data IN LISTS MA7_RUNTIME_DATA)
        configure_file("${MA7_DATA_DIR}/${_data}" "${MA7_BIN_DIR}/${_data}" COPYONLY)
    endforeach()
endif()

find_package(Python3 COMPONENTS Interpreter QUIET)

# Static/embedded engine build: link the recompiled M7_EmuSmw7.dll + M7_EmuHw.dll images
# into each executable (generated resource on Windows, .incbin blobs on Linux) and load them
# from memory, so no engine DLL files are needed at runtime. Default dynamic build loads the
# DLLs from MA7_ENGINE_DIR / the executable's parent directories at runtime.
option(MA7_STATIC_ENGINE "Embed recompiled engine cores into harness executables (static; no engine DLL files needed)" OFF)
set(MA7_ENGINE_DLL_DIR "" CACHE PATH "Directory containing M7_EmuSmw7.dll + M7_EmuHw.dll to embed when MA7_STATIC_ENGINE=ON")

if(MA7_STATIC_ENGINE)
    set(_ma7_auto_recomp FALSE)
    if(NOT MA7_ENGINE_DLL_DIR)
        if(NOT Python3_FOUND)
            message(FATAL_ERROR "MA7_STATIC_ENGINE=ON needs Python 3 to run ma7/tools/build_recomp.py, or pass -DMA7_ENGINE_DLL_DIR=<dir> with prebuilt recompiled DLLs")
        endif()
        set(MA7_ENGINE_DLL_DIR "${CMAKE_BINARY_DIR}/recompiled_engine")
        set(_ma7_auto_recomp TRUE)
    endif()
    get_filename_component(MA7_ENGINE_DLL_DIR "${MA7_ENGINE_DLL_DIR}" ABSOLUTE)
    set(_ma7_smw7_dll "${MA7_ENGINE_DLL_DIR}/M7_EmuSmw7.dll")
    set(_ma7_hw_dll "${MA7_ENGINE_DLL_DIR}/M7_EmuHw.dll")
    if(WIN32)
        if(NOT EXISTS "${_ma7_smw7_dll}" OR NOT EXISTS "${_ma7_hw_dll}")
            if(NOT _ma7_auto_recomp)
                message(FATAL_ERROR "MA7_STATIC_ENGINE=ON requires M7_EmuSmw7.dll and M7_EmuHw.dll in MA7_ENGINE_DLL_DIR=${MA7_ENGINE_DLL_DIR}")
            endif()
            execute_process(
                COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/ma7/tools/build_recomp.py" --out "${MA7_ENGINE_DLL_DIR}"
                WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
                RESULT_VARIABLE _ma7_recomp_rc OUTPUT_VARIABLE _ma7_recomp_out ERROR_VARIABLE _ma7_recomp_err)
            if(NOT _ma7_recomp_rc EQUAL 0 OR NOT EXISTS "${_ma7_smw7_dll}" OR NOT EXISTS "${_ma7_hw_dll}")
                message(FATAL_ERROR "Failed to build recompiled engine DLLs for static linking: ${_ma7_recomp_out} ${_ma7_recomp_err}")
            endif()
        endif()
        execute_process(
            COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/ma7/tools/build_static_engine.py"
                    --format coff --engine-dir "${MA7_ENGINE_DLL_DIR}"
                    --out-obj "${CMAKE_BINARY_DIR}/ma7_static_engine_blobs.obj"
                    --out-c "${CMAKE_BINARY_DIR}/ma7_static_engine_imports.c"
            WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
            RESULT_VARIABLE _ma7_static_rc OUTPUT_VARIABLE _ma7_static_out ERROR_VARIABLE _ma7_static_err)
        if(NOT _ma7_static_rc EQUAL 0)
            message(FATAL_ERROR "build_static_engine.py failed: ${_ma7_static_out} ${_ma7_static_err}")
        endif()
        set(_ma7_embed_sources "${CMAKE_BINARY_DIR}/ma7_static_engine_imports.c"
                               "${CMAKE_CURRENT_SOURCE_DIR}/ma7/prototype/ma7_static_engine.c")
        set(_ma7_embed_link_objects "${CMAKE_BINARY_DIR}/ma7_static_engine_blobs.obj")
        add_custom_target(ma7_embedded_engine)
        message(STATUS "MA7 static engine build: linked COFF object from ${MA7_ENGINE_DLL_DIR}")
    else()
        if(_ma7_auto_recomp)
            add_custom_target(ma7_embedded_engine
                COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/ma7/tools/build_recomp.py" --out "${MA7_ENGINE_DLL_DIR}"
                BYPRODUCTS "${_ma7_smw7_dll}" "${_ma7_hw_dll}"
                WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
                COMMENT "Recompiling engine cores to embed in static harness executables")
        else()
            if(NOT EXISTS "${_ma7_smw7_dll}" OR NOT EXISTS "${_ma7_hw_dll}")
                message(FATAL_ERROR "MA7_STATIC_ENGINE=ON requires M7_EmuSmw7.dll and M7_EmuHw.dll in MA7_ENGINE_DLL_DIR=${MA7_ENGINE_DLL_DIR}")
            endif()
            add_custom_target(ma7_embedded_engine)
        endif()
        enable_language(ASM)
        string(REPLACE "\\" "\\\\" _ma7_smw7_asm "${_ma7_smw7_dll}")
        string(REPLACE "\"" "\\\"" _ma7_smw7_asm "${_ma7_smw7_asm}")
        string(REPLACE "\\" "\\\\" _ma7_hw_asm "${_ma7_hw_dll}")
        string(REPLACE "\"" "\\\"" _ma7_hw_asm "${_ma7_hw_asm}")
        set(_ma7_embedded_s "${CMAKE_BINARY_DIR}/ma7_embedded_engine.S")
        file(WRITE "${_ma7_embedded_s}"
".section .rodata\n"
".globl ma7_embedded_smw7_start\n"
".globl ma7_embedded_smw7_end\n"
"ma7_embedded_smw7_start:\n"
".incbin \"${_ma7_smw7_asm}\"\n"
"ma7_embedded_smw7_end:\n"
".globl ma7_embedded_hw_start\n"
".globl ma7_embedded_hw_end\n"
"ma7_embedded_hw_start:\n"
".incbin \"${_ma7_hw_asm}\"\n"
"ma7_embedded_hw_end:\n")
        add_library(ma7_embedded_blobs OBJECT "${_ma7_embedded_s}")
        target_compile_options(ma7_embedded_blobs PRIVATE -m32)
        set_source_files_properties("${_ma7_embedded_s}" PROPERTIES OBJECT_DEPENDS "${_ma7_smw7_dll};${_ma7_hw_dll}")
        add_dependencies(ma7_embedded_blobs ma7_embedded_engine)
        set(_ma7_embed_sources "$<TARGET_OBJECTS:ma7_embedded_blobs>")
        message(STATUS "MA7 static engine build: embedded images from ${MA7_ENGINE_DLL_DIR}")
    endif()
endif()

 foreach(_target IN LISTS MA7_TARGETS)
     add_executable(${_target} "ma7/prototype/${_target}.c")
     target_include_directories(${_target} PRIVATE "ma7/prototype")
     if(MA7_STATIC_ENGINE)
         target_compile_definitions(${_target} PRIVATE MA7_STATIC_ENGINE=1)
         target_sources(${_target} PRIVATE ${_ma7_embed_sources})
         if(_ma7_embed_link_objects)
             target_link_libraries(${_target} PRIVATE ${_ma7_embed_link_objects})
         endif()
         add_dependencies(${_target} ma7_embedded_engine)
     endif()
     if(NOT WIN32)
        # Native 32-bit PE loader + Win32 import shims: lets the Linux x86 binaries load and execute
        # M7_EmuSmw7.dll / M7_EmuHw.dll without Wine.
        target_sources(${_target} PRIVATE "ma7/prototype/ma7_linux_pe.c")
        target_link_libraries(${_target} PRIVATE Threads::Threads)
    endif()
    if(MA7_MATH_LIB)
        target_link_libraries(${_target} PRIVATE ${MA7_MATH_LIB})
    endif()
    if(WIN32 AND _target IN_LIST MA7_WINMM_TARGETS)
        target_link_libraries(${_target} PRIVATE winmm)
    endif()
    add_custom_command(TARGET ${_target} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            "$<TARGET_FILE:${_target}>"
            "${MA7_BIN_DIR}/$<TARGET_FILE_NAME:${_target}>"
        COMMENT "Copying $<TARGET_FILE_NAME:${_target}> to ma7/prototype")
    # Runtime blobs are resolved relative to the executable itself, so also place them beside
    # the build-tree executable (e.g. build-win32/Release/ma7live.exe) to make it directly runnable.
    foreach(_data IN LISTS MA7_RUNTIME_DATA)
        add_custom_command(TARGET ${_target} POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "${MA7_DATA_DIR}/${_data}"
                "$<TARGET_FILE_DIR:${_target}>/${_data}")
    endforeach()
endforeach()

 # Optional: rebuild the recompiled replacement engine DLLs from the reconstructed assembly
 # sources under ma7/engine/recompiled (requires Python 3 and GNU binutils as/objcopy).
 # Output: <build>/recompiled_engine/M7_EmuSmw7.dll + M7_EmuHw.dll (never tracked).
 if(Python3_FOUND)
    add_custom_target(recomp_engine
        COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/ma7/tools/build_recomp.py"
                --out "${CMAKE_BINARY_DIR}/recompiled_engine"
        WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
        COMMENT "Recompiling M7_EmuSmw7.dll and M7_EmuHw.dll from reconstructed assembly sources")
endif()
