// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CWnd@@UAE@XZ
// address: 0x1028ee22
// end: 0x1028ee9e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::~CWnd(CWnd *this)
{
int v2; // ecx
int v3; // eax

*(_DWORD *)this = &CWnd::`vftable'; /*0x1028ee33*/
if ( *((_DWORD *)this + 7) != 0 /*0x1028ee61*/
&& this != (CWnd *)&unk_10AB72D0
&& this != (CWnd *)&CWnd::wndBottom
&& this != (CWnd *)&CWnd::wndTopMost
&& this != (CWnd *)&CWnd::wndNoTopMost )
{
CWnd::DestroyWindow(this); /*0x1028ee63*/
}
v2 = *((_DWORD *)this + 18); /*0x1028ee68*/
if ( v2 != 0 ) /*0x1028ee6d*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v2 + 4))(a1: v2, a2: 1); /*0x1028ee73*/
v3 = *((_DWORD *)this + 19); /*0x1028ee76*/
if ( v3 != 0 && *(CWnd **)(v3 + 36) == this ) /*0x1028ee80*/
*(_DWORD *)(v3 + 36) = 0; /*0x1028ee82*/
CCmdTarget::~CCmdTarget(this); /*0x1028ee8c*/
}
