// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CWinThread@@UAE@XZ
// address: 0x10293d5a
// end: 0x10293da9
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinThread::~CWinThread(CWinThread *this)
{
void *v2; // eax
AFX_MODULE_THREAD_STATE *ModuleThreadState; // eax

*(_DWORD *)this = &CWinThread::`vftable'; /*0x10293d6b*/
v2 = *((void **)this + 10); /*0x10293d71*/
if ( v2 != nullptr ) /*0x10293d7a*/
CloseHandle(hObject: v2); /*0x10293d7d*/
ModuleThreadState = AfxGetModuleThreadState(); /*0x10293d83*/
if ( *((CWinThread **)ModuleThreadState + 1) == this ) /*0x10293d8b*/
*((_DWORD *)ModuleThreadState + 1) = 0; /*0x10293d8d*/
CCmdTarget::~CCmdTarget(this); /*0x10293d97*/
}
