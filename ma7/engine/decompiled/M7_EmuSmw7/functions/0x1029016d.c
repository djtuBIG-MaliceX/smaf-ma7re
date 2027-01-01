// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnSettingChange@CWnd@@IAEXIPBD@Z
// address: 0x1029016d
// end: 0x10290199
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnSettingChange(CWnd *this, unsigned int a2, const char *a3)
{
dword_10AB5A98 = 0; /*0x1029016d*/
if ( *((_DWORD *)this + 18) != 0 ) /*0x1029017b*/
(*(void (__thiscall **)(_DWORD, int))(**((_DWORD **)this + 18) + 80))(a1: *((_DWORD *)this + 18), a2: -705); /*0x10290187*/
CWnd::OnDisplayChange((HWND *)this, a2: 0, a3: 0); /*0x10290190*/
}
