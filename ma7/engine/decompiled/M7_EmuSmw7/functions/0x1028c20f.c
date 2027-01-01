// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Delete@CWinThread@@UAEXXZ
// address: 0x1028c20f
// end: 0x1028c21d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinThread::Delete(CWinThread *this)
{
if ( *((_DWORD *)this + 9) != 0 ) /*0x1028c213*/
(*(void (__thiscall **)(CWinThread *, int))(*(_DWORD *)this + 4))(a1: this, a2: 1); /*0x1028c219*/
}
