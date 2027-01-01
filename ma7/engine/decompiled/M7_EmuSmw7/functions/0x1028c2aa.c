// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ExitInstance@CWinThread@@UAEHXZ
// address: 0x1028c2aa
// end: 0x1028c2b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinThread::ExitInstance(CWinThread *this)
{
return *((_DWORD *)AfxGetThreadState() + 14); /*0x1028c2b2*/
}
