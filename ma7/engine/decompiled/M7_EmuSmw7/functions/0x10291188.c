// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnOpenRecentFile@CWinApp@@IAEHI@Z
// address: 0x10291188
// end: 0x102911be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::OnOpenRecentFile(CWinApp *this, unsigned int a2)
{
_DWORD *v2; // esi

v2 = (_DWORD *)((char *)this + 132); /*0x10291190*/
if ( (*(int (__thiscall **)(CWinApp *, _DWORD))(*(_DWORD *)this + 136))( /*0x102911ad*/
a1: this,
a2: *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 33) + 8) + 4 * (a2 - 57616))) == 0 )
(**(void (__thiscall ***)(_DWORD, unsigned int))*v2)(a1: *v2, a2: a2 - 57616); /*0x102911b4*/
return 1; /*0x102911b8*/
}
