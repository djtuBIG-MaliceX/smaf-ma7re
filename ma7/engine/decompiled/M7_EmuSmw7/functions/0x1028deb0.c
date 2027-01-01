// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxInitCommonControls@@YGJPAUtagINITCOMMONCONTROLSEX@@J@Z
// address: 0x1028deb0
// end: 0x1028df28
// pseudocode: provider-specific Hex-Rays C (not original source)

HMODULE __stdcall _AfxInitCommonControls(tagINITCOMMONCONTROLSEX *a1, int a2)
{
HMODULE ModuleHandleA; // edi
HMODULE result; // eax
HMODULE v4; // ebx
int v5; // esi
BOOL (__stdcall *InitCommonControlsEx)(const INITCOMMONCONTROLSEX *); // eax

ModuleHandleA = GetModuleHandleA(lpModuleName: "COMCTL32.DLL"); /*0x1028dec0*/
result = LoadLibraryA(lpLibFileName: "COMCTL32.DLL"); /*0x1028dec2*/
v4 = result; /*0x1028dec8*/
if ( result != nullptr ) /*0x1028decc*/
{
v5 = 0; /*0x1028ded4*/
InitCommonControlsEx = (BOOL (__stdcall *)(const INITCOMMONCONTROLSEX *))GetProcAddress( /*0x1028ded6*/
hModule: result,
lpProcName: "InitCommonControlsEx");
if ( InitCommonControlsEx != nullptr ) /*0x1028dede*/
{
if ( InitCommonControlsEx(picce: a1) ) /*0x1028deff*/
{
v5 = a2; /*0x1028df07*/
if ( ModuleHandleA == nullptr ) /*0x1028df0b*/
{
InitCommonControls(); /*0x1028df0d*/
v5 = a2 | 0x3FC0; /*0x1028df13*/
}
}
}
else if ( (a2 & 0x3FC0) == a2 ) /*0x1028deef*/
{
InitCommonControls(); /*0x1028def1*/
v5 = 16320; /*0x1028def7*/
}
FreeLibrary(hLibModule: v4); /*0x1028df1a*/
return (HMODULE)v5; /*0x1028df20*/
}
return result; /*0x1028df22*/
}
