// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Default@CWnd@@IAEJXZ
// address: 0x1028e6a9
// end: 0x1028e6d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::Default(CWnd *this)
{
struct CNoTrackObject *Data; // eax

Data = CThreadLocalObject::GetData( /*0x1028e6b6*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
return (*(int (__thiscall **)(CWnd *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 272))( /*0x1028e6ce*/
a1: this,
a2: *((_DWORD *)Data + 23),
a3: *((_DWORD *)Data + 24),
a4: *((_DWORD *)Data + 25));
}
