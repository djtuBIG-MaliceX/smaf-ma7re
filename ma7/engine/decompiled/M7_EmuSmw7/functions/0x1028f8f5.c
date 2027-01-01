// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxHookWindowCreate@@YGXPAVCWnd@@@Z
// address: 0x1028f8f5
// end: 0x1028f941
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxHookWindowCreate(CWnd *a1)
{
struct CNoTrackObject *Data; // eax
struct CNoTrackObject *v2; // esi
DWORD CurrentThreadId; // eax
HHOOK v4; // eax

Data = CThreadLocalObject::GetData( /*0x1028f901*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
v2 = Data; /*0x1028f90a*/
if ( *((CWnd **)Data + 5) != a1 ) /*0x1028f90f*/
{
if ( *((_DWORD *)Data + 10) == 0 ) /*0x1028f915*/
{
CurrentThreadId = GetCurrentThreadId(); /*0x1028f917*/
v4 = SetWindowsHookExA(idHook: 5, lpfn: (HOOKPROC)_AfxCbtFilterHook, hmod: nullptr, dwThreadId: CurrentThreadId); /*0x1028f927*/
*((_DWORD *)v2 + 10) = v4; /*0x1028f92f*/
if ( v4 == nullptr ) /*0x1028f932*/
AfxThrowMemoryException(); /*0x1028f934*/
}
*((_DWORD *)v2 + 5) = a1; /*0x1028f939*/
}
}
