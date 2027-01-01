// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxInitThread@@YGXXZ
// address: 0x1028c677
// end: 0x1028c6a5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxInitThread()
{
_AFX_THREAD_STATE *ThreadState; // esi
DWORD CurrentThreadId; // eax

if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 ) /*0x1028c680*/
{
ThreadState = AfxGetThreadState(); /*0x1028c688*/
CurrentThreadId = GetCurrentThreadId(); /*0x1028c68a*/
*((_DWORD *)ThreadState + 11) = SetWindowsHookExA( /*0x1028c6a0*/
idHook: -1,
lpfn: _AfxMsgFilterHook,
hmod: nullptr,
dwThreadId: CurrentThreadId);
}
}
