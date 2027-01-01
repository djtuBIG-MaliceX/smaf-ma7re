// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetCurrentHandles@CWinApp@@QAEXXZ
// address: 0x10292ef8
// end: 0x10293046
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::SetCurrentHandles(CWinApp *this)
{
AFX_MODULE_STATE *ModuleState; // ebx
DWORD ModuleFileNameA; // eax
char *v4; // eax
CHAR *lpString1; // [esp+Ch] [ebp-80h]
CHAR MultiByteStr[256]; // [esp+10h] [ebp-7Ch] BYREF
CHAR Filename[260]; // [esp+110h] [ebp+84h] BYREF
CHAR String1[260]; // [esp+214h] [ebp+188h] BYREF

ModuleState = AfxGetModuleState(); /*0x10292f1b*/
*((_DWORD *)ModuleState + 2) = *((_DWORD *)this + 16); /*0x10292f20*/
*((_DWORD *)ModuleState + 3) = *((_DWORD *)this + 16); /*0x10292f26*/
ModuleFileNameA = GetModuleFileNameA(hModule: *((HMODULE *)this + 16), lpFilename: Filename, nSize: 0x104u); /*0x10292f39*/
if ( ModuleFileNameA == 0 || ModuleFileNameA == 260 ) /*0x10292f45*/
AfxThrowUserException(); /*0x10292f47*/
lpString1 = PathFindExtensionA(pszPath: Filename); /*0x10292f5b*/
if ( lpString1 == nullptr ) /*0x10292f5e*/
AfxThrowUserException(); /*0x10292f60*/
*lpString1 = 0; /*0x10292f68*/
if ( AfxGetFileName(pszPath: Filename, lpString1: String1, iMaxLength: 0x104u) != 0 ) /*0x10292f81*/
AfxThrowUserException(); /*0x10292f83*/
if ( *((_DWORD *)this + 23) == 0 ) /*0x10292f8d*/
*((_DWORD *)this + 23) = _strdup(Source: String1); /*0x10292f9c*/
if ( *((_DWORD *)this + 19) == 0 ) /*0x10292fa2*/
{
if ( AfxLoadString(a1: 0xE000u, lpMultiByteStr: MultiByteStr, a3: 0x100u) != 0 ) /*0x10292fb9*/
v4 = _strdup(Source: MultiByteStr); /*0x10292fbf*/
else
v4 = _strdup(Source: *((const char **)this + 23)); /*0x10292fc4*/
*((_DWORD *)this + 19) = v4; /*0x10292fca*/
}
*((_DWORD *)ModuleState + 4) = *((_DWORD *)this + 19); /*0x10292fd0*/
if ( *((_DWORD *)this + 24) == 0 ) /*0x10292fd6*/
{
if ( *((_DWORD *)this + 26) == 1 ) /*0x10292fdc*/
lstrcpyA(lpString1, lpString2: ".CHM"); /*0x10292fe3*/
else
lstrcpyA(lpString1, lpString2: ".HLP"); /*0x10292fed*/
*((_DWORD *)this + 24) = _strdup(Source: Filename); /*0x10292fff*/
*lpString1 = 0; /*0x10293006*/
}
if ( *((_DWORD *)this + 25) == 0 ) /*0x1029300c*/
{
lstrcatA(lpString1: String1, lpString2: ".INI"); /*0x1029301a*/
*((_DWORD *)this + 25) = _strdup(Source: String1); /*0x1029302d*/
}
}
