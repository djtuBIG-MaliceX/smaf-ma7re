// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CommonConstruct@CWinThread@@QAEXXZ
// address: 0x10292242
// end: 0x10292279
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinThread::CommonConstruct(CWinThread *this)
{
_AFX_THREAD_STATE *ThreadState; // eax

*((_DWORD *)this + 7) = 0; /*0x10292248*/
*((_DWORD *)this + 8) = 0; /*0x1029224b*/
*((_DWORD *)this + 10) = 0; /*0x1029224e*/
*((_DWORD *)this + 11) = 0; /*0x10292251*/
ThreadState = AfxGetThreadState(); /*0x10292254*/
*((_DWORD *)ThreadState + 13) = 0; /*0x10292259*/
*((_DWORD *)ThreadState + 21) = 0; /*0x1029225c*/
GetCursorPos(lpPoint: (LPPOINT)((char *)ThreadState + 76)); /*0x10292263*/
*((_DWORD *)this + 15) = 0; /*0x10292269*/
*((_DWORD *)this + 14) = 0; /*0x1029226c*/
*((_DWORD *)this + 9) = 1; /*0x10292270*/
}
