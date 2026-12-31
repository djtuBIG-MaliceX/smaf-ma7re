cmake_minimum_required(VERSION 3.16)

# All MA7 harnesses must be 32-bit x86 (the engine DLLs are x86 PE; WOW64 runs them on x64 Windows).
# 64-bit builds are not supported. Default the Visual Studio generator to Win32 when no platform was
# given on the command line, so `cmake -S . -B build` from the repo root still produces x86 binaries.
if(CMAKE_GENERATOR MATCHES "^Visual Studio" AND NOT CMAKE_GENERATOR_PLATFORM)
    set(CMAKE_GENERATOR_PLATFORM "Win32" CACHE STRING "Target platform (32-bit x86 required)" FORCE)
endif()

project(ma7_harnesses C)

if(NOT WIN32)
    message(FATAL_ERROR "MA7 harnesses only build for Windows.")
endif()
if(NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
    message(FATAL_ERROR
        "MA7 harnesses require a 32-bit x86 compiler; 64-bit is not supported.\n"
        "Use the MSYS2 mingw32 toolchain (export PATH=/mingw32/bin:$PATH; cmake -G \"MinGW Makefiles\" ...) "
        "or pass -A Win32 to a Visual Studio generator.")
endif()

# The harnesses resolve their data blobs (setup.bin, table.bin, ...) next to the executable and the GUI
# invokes ma7/prototype/*.exe. Keep per-config build outputs in the build tree and copy each freshly built
# executable into ma7/prototype (git-ignored) so runtime data blobs stay next to it.
set(MA7_BIN_DIR "${CMAKE_CURRENT_SOURCE_DIR}/ma7/prototype")

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

if(NOT MSVC)
    set(MA7_MATH_LIB m)
endif()

set(MA7_TARGETS ma7player ma7live live4 livectl cbprobe render gen_table gen_cc)
set(MA7_WINMM_TARGETS ma7player ma7live)
set(MA7_RUNTIME_DATA setup.bin startblob.bin table.bin drum.bin cctab.bin)

foreach(_target IN LISTS MA7_TARGETS)
    add_executable(${_target} "ma7/prototype/${_target}.c")
    target_include_directories(${_target} PRIVATE "ma7/prototype")
    if(MA7_MATH_LIB)
        target_link_libraries(${_target} PRIVATE ${MA7_MATH_LIB})
    endif()
    if(_target IN_LIST MA7_WINMM_TARGETS)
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
                "${MA7_BIN_DIR}/${_data}"
                "$<TARGET_FILE_DIR:${_target}>/${_data}")
    endforeach()
endforeach()
