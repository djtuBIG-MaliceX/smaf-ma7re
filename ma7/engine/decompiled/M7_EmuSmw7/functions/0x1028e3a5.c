// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxEndDeferRegisterClass@@YGHJ@Z
// address: 0x1028e3a5
// end: 0x1028e674
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall AfxEndDeferRegisterClass(int a1)
{
int v2; // esi
AFX_MODULE_STATE *v3; // ecx
tagWNDCLASSA WndClass; // [esp+0h] [ebp-34h] BYREF
tagINITCOMMONCONTROLSEX v5; // [esp+28h] [ebp-Ch] BYREF
AFX_MODULE_STATE *ModuleState; // [esp+30h] [ebp-4h]
int v7; // [esp+3Ch] [ebp+8h]

ModuleState = AfxGetModuleState(); /*0x1028e3b0*/
v7 = ~*((_DWORD *)ModuleState + 6) & a1; /*0x1028e3b8*/
if ( v7 == 0 ) /*0x1028e3bb*/
return true; /*0x1028e3bf*/
v2 = 0; /*0x1028e3d1*/
memset(a1: &WndClass, Val: 0, Size: sizeof(WndClass)); /*0x1028e3d3*/
WndClass.lpfnWndProc = DefWindowProcA; /*0x1028e3e0*/
WndClass.hInstance = *((HINSTANCE *)AfxGetModuleState() + 2); /*0x1028e3f1*/
WndClass.hCursor = (HCURSOR)dword_10AB5938; /*0x1028e3fa*/
v5.dwSize = 8; /*0x1028e3fd*/
if ( (v7 & 1) != 0 ) /*0x1028e400*/
{
WndClass.style = 11; /*0x1028e406*/
WndClass.lpszClassName = "AfxWnd70s"; /*0x1028e40d*/
v2 = AfxRegisterClass(lpWndClass: &WndClass) != 0; /*0x1028e41d*/
}
if ( (v7 & 0x20) != 0 ) /*0x1028e422*/
{
LOBYTE(WndClass.style) |= 0x8Bu; /*0x1028e424*/
WndClass.lpszClassName = "AfxOleControl70s"; /*0x1028e42c*/
if ( AfxRegisterClass(lpWndClass: &WndClass) != 0 ) /*0x1028e43a*/
v2 |= 0x20u; /*0x1028e43c*/
}
if ( (v7 & 2) != 0 ) /*0x1028e443*/
{
WndClass.style = 0; /*0x1028e449*/
WndClass.lpszClassName = "AfxControlBar70s"; /*0x1028e44c*/
WndClass.hbrBackground = (HBRUSH)16; /*0x1028e453*/
if ( AfxRegisterClass(lpWndClass: &WndClass) != 0 ) /*0x1028e461*/
v2 |= 2u; /*0x1028e463*/
}
if ( (v7 & 4) != 0 ) /*0x1028e46a*/
{
WndClass.style = 8; /*0x1028e47a*/
WndClass.hbrBackground = nullptr; /*0x1028e47d*/
if ( _AfxRegisterWithIcon(lpWndClass: &WndClass, a2: "AfxMDIFrame70s", a3: 0x7A01u) != 0 ) /*0x1028e487*/
v2 |= 4u; /*0x1028e489*/
}
if ( (v7 & 8) != 0 ) /*0x1028e48f*/
{
WndClass.style = 11; /*0x1028e49f*/
WndClass.hbrBackground = (HBRUSH)6; /*0x1028e4a6*/
if ( _AfxRegisterWithIcon(lpWndClass: &WndClass, a2: "AfxFrameOrView70s", a3: 0x7A02u) != 0 ) /*0x1028e4b4*/
v2 |= 8u; /*0x1028e4b6*/
}
if ( (v7 & 0x10) != 0 ) /*0x1028e4bc*/
{
v5.dwICC = 255; /*0x1028e4c7*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 16320); /*0x1028e4d3*/
LOWORD(v7) = v7 & 0xC03F; /*0x1028e4d5*/
}
if ( (v7 & 0x40) != 0 ) /*0x1028e4df*/
{
v5.dwICC = 16; /*0x1028e4e7*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 64); /*0x1028e4f3*/
}
if ( (v7 & 0x80u) != 0 ) /*0x1028e4f9*/
{
v5.dwICC = 2; /*0x1028e504*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 128); /*0x1028e510*/
}
if ( (v7 & 0x100) != 0 ) /*0x1028e51a*/
{
v5.dwICC = 8; /*0x1028e521*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 256); /*0x1028e529*/
}
if ( (v7 & 0x200) != 0 ) /*0x1028e533*/
{
v5.dwICC = 32; /*0x1028e53a*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 512); /*0x1028e546*/
}
if ( (v7 & 0x400) != 0 ) /*0x1028e550*/
{
v5.dwICC = 1; /*0x1028e557*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 1024); /*0x1028e563*/
}
if ( (v7 & 0x800) != 0 ) /*0x1028e56d*/
{
v5.dwICC = 64; /*0x1028e574*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 2048); /*0x1028e580*/
}
if ( (v7 & 0x1000) != 0 ) /*0x1028e58a*/
{
v5.dwICC = 4; /*0x1028e591*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 4096); /*0x1028e59d*/
}
if ( (v7 & 0x2000) != 0 ) /*0x1028e5a7*/
{
v5.dwICC = 128; /*0x1028e5ae*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 0x2000); /*0x1028e5ba*/
}
if ( (v7 & 0x4000) != 0 ) /*0x1028e5c4*/
{
v5.dwICC = 2048; /*0x1028e5cb*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 0x4000); /*0x1028e5d3*/
}
if ( (v7 & 0x8000) != 0 ) /*0x1028e5dd*/
{
v5.dwICC = 1024; /*0x1028e5e4*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 0x8000); /*0x1028e5ec*/
}
if ( (v7 & 0x10000) != 0 ) /*0x1028e5f6*/
{
v5.dwICC = 512; /*0x1028e5fd*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 0x10000); /*0x1028e609*/
}
if ( (v7 & 0x20000) != 0 ) /*0x1028e613*/
{
v5.dwICC = 256; /*0x1028e61a*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 0x20000); /*0x1028e626*/
}
if ( (v7 & 0x40000) != 0 ) /*0x1028e630*/
{
v5.dwICC = 0x8000; /*0x1028e637*/
v2 |= (unsigned int)_AfxInitCommonControls(a1: &v5, a2: 0x40000); /*0x1028e63f*/
}
v3 = ModuleState; /*0x1028e641*/
*((_DWORD *)ModuleState + 6) |= v2; /*0x1028e644*/
if ( (*((_DWORD *)v3 + 6) & 0x3FC0) == 0x3FC0 ) /*0x1028e655*/
{
*((_DWORD *)v3 + 6) |= 0x10u; /*0x1028e65a*/
v2 |= 0x10u; /*0x1028e65d*/
}
return (v7 & v2) == v7; /*0x1028e670*/
}
