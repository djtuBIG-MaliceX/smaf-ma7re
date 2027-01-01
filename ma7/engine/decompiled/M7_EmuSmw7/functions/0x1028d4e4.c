// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CWnd@@AAE@PAUHWND__@@@Z
// address: 0x1028d4e4
// end: 0x1028d52a
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__thiscall CWnd::CWnd(CWnd *this, HWND a2)
{
CCmdTarget::CCmdTarget(this); /*0x1028d4e7*/
*(_DWORD *)this = &CWnd::`vftable'; /*0x1028d4f0*/
*((_DWORD *)this + 11) = &CWnd::XAccessible::`vftable'; /*0x1028d4f6*/
*((_DWORD *)this + 12) = &CWnd::XAccessibleServer::`vftable'; /*0x1028d4fd*/
*((_DWORD *)this + 7) = a2; /*0x1028d504*/
*((_BYTE *)this + 32) = 0; /*0x1028d509*/
*((_DWORD *)this + 10) = 0; /*0x1028d50c*/
*((_DWORD *)this + 13) = 0; /*0x1028d50f*/
*((_DWORD *)this + 14) = 0; /*0x1028d512*/
*((_DWORD *)this + 15) = 0; /*0x1028d515*/
*((_DWORD *)this + 16) = 0; /*0x1028d518*/
*((_DWORD *)this + 17) = 0; /*0x1028d51b*/
*((_DWORD *)this + 18) = 0; /*0x1028d51e*/
*((_DWORD *)this + 19) = 0; /*0x1028d521*/
return this; /*0x1028d526*/
}
