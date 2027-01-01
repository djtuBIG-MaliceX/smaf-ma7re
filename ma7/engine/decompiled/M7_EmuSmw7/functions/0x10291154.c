// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnUpdateRecentFileMenu@CWinApp@@IAEXPAVCCmdUI@@@Z
// address: 0x10291154
// end: 0x10291175
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::OnUpdateRecentFileMenu(CWinApp *this, CCmdUI *a2)
{
if ( *((_DWORD *)this + 33) != 0 ) /*0x1029115d*/
(*(void (__thiscall **)(_DWORD, CCmdUI *))(**((_DWORD **)this + 33) + 12))(a1: *((_DWORD *)this + 33), a2); /*0x10291172*/
else
(**(void (__thiscall ***)(CCmdUI *, _DWORD))a2)(a1: a2, a2: 0); /*0x10291167*/
}
