// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnNotify@CWnd@@MAEHIJPAJ@Z
// address: 0x1028f2e6
// end: 0x1028f360
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnNotify(CWnd *this, unsigned int a2, int a3, int *a4)
{
HWND v5; // ebx
int v8; // eax
_DWORD v9[2]; // [esp+Ch] [ebp-Ch] BYREF
int DlgCtrlID; // [esp+14h] [ebp-4h]
int v11; // [esp+24h] [ebp+Ch]

v5 = *(HWND *)a3; /*0x1028f2f1*/
DlgCtrlID = (unsigned __int16)GetDlgCtrlID(hWnd: *(HWND *)a3); /*0x1028f300*/
v11 = *(_DWORD *)(a3 + 8); /*0x1028f310*/
if ( *((_DWORD *)CThreadLocalObject::GetData( /*0x1028f32e*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject)
+ 55) == *((_DWORD *)this + 7)
|| CWnd::ReflectLastMsg(hWnd: v5, a2: a4) != nullptr )
{
return 1; /*0x1028f332*/
}
v9[0] = a4; /*0x1028f34c*/
v8 = *(_DWORD *)this; /*0x1028f34f*/
v9[1] = a3; /*0x1028f353*/
return (*(int (__thiscall **)(CWnd *, int, int, _DWORD *, _DWORD))(v8 + 12))( /*0x1028f359*/
a1: this,
a2: DlgCtrlID,
a3: (unsigned __int16)v11 | 0x4E0000,
a4: v9,
a5: 0);
}
