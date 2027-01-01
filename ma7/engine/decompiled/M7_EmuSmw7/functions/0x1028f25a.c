// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnCommand@CWnd@@MAEHIJ@Z
// address: 0x1028f25a
// end: 0x1028f2e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnCommand(CWnd *this, unsigned int a2, HWND hWnd)
{
int v3; // edi
int v5; // eax
_BYTE v7[4]; // [esp+Ch] [ebp-2Ch] BYREF
int v8; // [esp+10h] [ebp-28h]
int v9; // [esp+34h] [ebp-4h]
unsigned int v10; // [esp+40h] [ebp+8h]

v3 = (unsigned __int16)a2; /*0x1028f266*/
v10 = HIWORD(a2); /*0x1028f273*/
if ( hWnd != nullptr ) /*0x1028f276*/
{
if ( *((_DWORD *)CThreadLocalObject::GetData( /*0x1028f2d7*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject)
+ 55) == *((_DWORD *)this + 7)
|| CWnd::ReflectLastMsg(hWnd, a2: nullptr) != nullptr )
{
return 1; /*0x1028f2dc*/
}
if ( v3 != 0 ) /*0x1028f2e0*/
return (*(int (__thiscall **)(CWnd *, int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)this + 12))( /*0x1028f2e0*/
a1: this,
a2: v3,
a3: v10,
a4: 0,
a5: 0);
}
else if ( v3 != 0 ) /*0x1028f27a*/
{
CTestCmdUI::CTestCmdUI(this: (CTestCmdUI *)v7); /*0x1028f27f*/
v5 = *(_DWORD *)this; /*0x1028f284*/
v8 = v3; /*0x1028f290*/
(*(void (__thiscall **)(CWnd *, int, int, _BYTE *, _DWORD))(v5 + 12))(a1: this, a2: v3, a3: -1, a4: v7, a5: 0); /*0x1028f293*/
if ( v9 != 0 ) /*0x1028f299*/
{
v10 = 0; /*0x1028f29b*/
return (*(int (__thiscall **)(CWnd *, int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)this + 12))( /*0x1028f2af*/
a1: this,
a2: v3,
a3: v10,
a4: 0,
a5: 0);
}
return 1; /*0x1028f299*/
}
return 0; /*0x1028f2ab*/
}
