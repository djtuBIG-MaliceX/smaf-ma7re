// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CWnd@@QAE@XZ
// address: 0x1028df64
// end: 0x1028dfa7
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__thiscall CWnd::CWnd(CWnd *this)
{
CCmdTarget::CCmdTarget(this); /*0x1028df67*/
*(_DWORD *)this = &CWnd::`vftable'; /*0x1028df6e*/
*((_DWORD *)this + 11) = &CWnd::XAccessible::`vftable'; /*0x1028df74*/
*((_DWORD *)this + 12) = &CWnd::XAccessibleServer::`vftable'; /*0x1028df7b*/
*((_DWORD *)this + 7) = 0; /*0x1028df82*/
*((_BYTE *)this + 32) = 0; /*0x1028df85*/
*((_DWORD *)this + 10) = 0; /*0x1028df88*/
*((_DWORD *)this + 9) = 0; /*0x1028df8b*/
*((_DWORD *)this + 13) = 0; /*0x1028df8e*/
*((_DWORD *)this + 14) = 0; /*0x1028df91*/
*((_DWORD *)this + 15) = 0; /*0x1028df94*/
*((_DWORD *)this + 16) = 0; /*0x1028df97*/
*((_DWORD *)this + 17) = 0; /*0x1028df9a*/
*((_DWORD *)this + 18) = 0; /*0x1028df9d*/
*((_DWORD *)this + 19) = 0; /*0x1028dfa0*/
return this; /*0x1028dfa5*/
}
