// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CWinThread@@QAE@XZ
// address: 0x102922df
// end: 0x1029231c
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinThread *__thiscall CWinThread::CWinThread(CWinThread *this)
{
CCmdTarget::CCmdTarget(this); /*0x102922f0*/
*(_DWORD *)this = &CWinThread::`vftable'; /*0x102922fc*/
*((_DWORD *)this + 12) = 0; /*0x10292302*/
*((_DWORD *)this + 13) = 0; /*0x10292305*/
CWinThread::CommonConstruct(this); /*0x10292308*/
return this; /*0x1029230d*/
}
