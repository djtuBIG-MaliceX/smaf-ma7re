// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnNTCtlColor@CWnd@@IAEJIJ@Z
// address: 0x1028e9f6
// end: 0x1028ea3c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnNTCtlColor(CWnd *this, unsigned int a2, int a3)
{
_DWORD v5[3]; // [esp+4h] [ebp-Ch] BYREF

v5[1] = a2; /*0x1028ea00*/
v5[0] = a3; /*0x1028ea12*/
v5[2] = *((_DWORD *)CThreadLocalObject::GetData( /*0x1028ea28*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject)
+ 23)
- 306;
return (*(int (__thiscall **)(CWnd *, int, _DWORD, _DWORD *))(*(_DWORD *)this + 264))(a1: this, a2: 25, a3: 0, a4: v5); /*0x1028ea37*/
}
