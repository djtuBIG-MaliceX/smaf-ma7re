// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxMsgFilterHook@@YGJHIJ@Z
// address: 0x1028c4f9
// end: 0x1028c552
// pseudocode: provider-specific Hex-Rays C (not original source)

LRESULT __stdcall _AfxMsgFilterHook(int code, WPARAM wParam, LPARAM lParam)
{
int v3; // ecx
struct CNoTrackObject *Data; // eax

if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 && code >= 0 ) /*0x1028c50b*/
{
v3 = *((_DWORD *)AfxGetModuleThreadState() + 1); /*0x1028c51a*/
if ( v3 != 0 ) /*0x1028c51f*/
return (*(LRESULT (__thiscall **)(int, int, LPARAM))(*(_DWORD *)v3 + 112))(a1: v3, a2: code, a3: lParam); /*0x1028c528*/
}
Data = CThreadLocalObject::GetData( /*0x1028c537*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
return CallNextHookEx(hhk: *((HHOOK *)Data + 11), nCode: code, wParam, lParam); /*0x1028c54e*/
}
