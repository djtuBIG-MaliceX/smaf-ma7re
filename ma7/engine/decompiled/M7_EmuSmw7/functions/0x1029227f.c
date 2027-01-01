// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CWinThread@@QAE@P6AIPAX@Z0@Z
// address: 0x1029227f
// end: 0x102922c3
// pseudocode: provider-specific Hex-Rays C (not original source)

CWinThread *__thiscall CWinThread::CWinThread(CWinThread *this, unsigned int (__cdecl *a2)(void *), void *a3)
{
CCmdTarget::CCmdTarget(this); /*0x10292290*/
*((_DWORD *)this + 13) = a2; /*0x1029229c*/
*(_DWORD *)this = &CWinThread::`vftable'; /*0x102922a4*/
*((_DWORD *)this + 12) = a3; /*0x102922aa*/
CWinThread::CommonConstruct(this); /*0x102922ad*/
return this; /*0x102922b2*/
}
