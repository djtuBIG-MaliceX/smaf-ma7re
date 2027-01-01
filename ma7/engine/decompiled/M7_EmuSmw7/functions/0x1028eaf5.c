// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SendChildNotifyLastMsg@CWnd@@QAEHPAJ@Z
// address: 0x1028eaf5
// end: 0x1028eb22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::SendChildNotifyLastMsg(CWnd *this, int *a2)
{
struct CNoTrackObject *Data; // eax

Data = CThreadLocalObject::GetData( /*0x1028eb02*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
return (*(int (__thiscall **)(CWnd *, _DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)this + 280))( /*0x1028eb1e*/
a1: this,
a2: *((_DWORD *)Data + 23),
a3: *((_DWORD *)Data + 24),
a4: *((_DWORD *)Data + 25),
a5: a2);
}
