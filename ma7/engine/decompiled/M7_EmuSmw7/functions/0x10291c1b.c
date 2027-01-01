// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?LoadAppLangResourceDLL@CWinApp@@UAEPAUHINSTANCE__@@XZ
// address: 0x10291c1b
// end: 0x10291c9f
// pseudocode: provider-specific Hex-Rays C (not original source)

HINSTANCE __thiscall CWinApp::LoadAppLangResourceDLL(HMODULE *this)
{
DWORD ModuleFileNameA; // eax
CHAR *ExtensionA; // eax
CHAR Filename[260]; // [esp+4h] [ebp-110h] BYREF
CHAR String2[8]; // [esp+108h] [ebp-Ch] BYREF

ModuleFileNameA = GetModuleFileNameA(hModule: *(this + 16), lpFilename: Filename, nSize: 0x104u); /*0x10291c3d*/
if ( ModuleFileNameA == 0 ) /*0x10291c45*/
return nullptr; /*0x10291c45*/
if ( ModuleFileNameA == 260 ) /*0x10291c49*/
return nullptr; /*0x10291c49*/
ExtensionA = PathFindExtensionA(pszPath: Filename); /*0x10291c54*/
strcpy(String2, "%s.dll"); /*0x10291c62*/
if ( (unsigned int)(ExtensionA - Filename + 7) > 0x104 ) /*0x10291c77*/
return nullptr; /*0x10291c92*/
lstrcpyA(lpString1: ExtensionA, lpString2: String2); /*0x10291c7e*/
return AfxLoadLangResourceDLL(Format: Filename); /*0x10291c94*/
}
