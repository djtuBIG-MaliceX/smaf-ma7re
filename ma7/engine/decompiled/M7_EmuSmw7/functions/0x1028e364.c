// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxRegisterWithIcon@@YGHPAUtagWNDCLASSA@@PBDI@Z
// address: 0x1028e364
// end: 0x1028e3a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _AfxRegisterWithIcon(tagWNDCLASSA *lpWndClass, const char *a2, unsigned __int16 a3)
{
AFX_MODULE_STATE *ModuleState; // eax
HICON IconA; // eax

lpWndClass->lpszClassName = a2; /*0x1028e36e*/
ModuleState = AfxGetModuleState(); /*0x1028e371*/
IconA = LoadIconA(hInstance: *((HINSTANCE *)ModuleState + 3), lpIconName: (LPCSTR)a3); /*0x1028e386*/
lpWndClass->hIcon = IconA; /*0x1028e38a*/
if ( IconA == nullptr ) /*0x1028e38d*/
lpWndClass->hIcon = LoadIconA(hInstance: nullptr, lpIconName: (LPCSTR)0x7F00); /*0x1028e397*/
return AfxRegisterClass(lpWndClass); /*0x1028e3a0*/
}
