// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ProcessMessageFilter@CWinThread@@UAEHHPAUtagMSG@@@Z
// address: 0x1028c552
// end: 0x1028c672
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinThread::ProcessMessageFilter(CWinThread *this, int a2, tagMSG *a3)
{
CWnd *v4; // eax
CFrameWnd *TopLevelFrame; // eax
CFrameWnd *v6; // edi
CWnd *MainWnd; // edi
UINT message; // eax
struct CNoTrackObject *Data; // eax
struct CNoTrackObject *v10; // ebx
tagMSG v11; // [esp+8h] [ebp-20h] BYREF
CWinThread *v12; // [esp+24h] [ebp-4h]

v12 = this; /*0x1028c561*/
if ( a3 == nullptr ) /*0x1028c564*/
return 0; /*0x1028c568*/
if ( a2 != 0 ) /*0x1028c573*/
{
if ( a2 != 2 ) /*0x1028c577*/
return 0; /*0x1028c577*/
v4 = CWnd::FromHandle(a1: a3->hwnd); /*0x1028c585*/
if ( v4 != nullptr ) /*0x1028c58c*/
{
TopLevelFrame = CWnd::GetTopLevelFrame(this: v4); /*0x1028c590*/
v6 = TopLevelFrame; /*0x1028c595*/
if ( TopLevelFrame != nullptr && CFrameWnd::IsTracking(this: TopLevelFrame) != 0 && *((_DWORD *)v6 + 25) != 0 ) /*0x1028c5a9*/
{
MainWnd = AfxGetMainWnd(); /*0x1028c5b0*/
if ( *((_DWORD *)v12 + 7) != 0 && (IsEnterKey(a1: a3) || a3->message == 514) ) /*0x1028c5cc*/
{
SendMessageA(hWnd: *((HWND *)MainWnd + 7), Msg: 0x111u, wParam: 0xE146u, lParam: 0); /*0x1028c5dc*/
return 1; /*0x1028c5e5*/
}
}
}
}
AfxGetMainWnd(); /*0x1028c5ea*/
if ( a2 == 0 && *((_DWORD *)v12 + 8) != 0 ) /*0x1028c5fa*/
{
message = a3->message; /*0x1028c5fc*/
if ( message >= 0x100 && message <= 0x109 ) /*0x1028c60b*/
{
Data = CThreadLocalObject::GetData( /*0x1028c617*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
v10 = Data; /*0x1028c61c*/
if ( *((_DWORD *)Data + 56) == 0 ) /*0x1028c624*/
{
*((_DWORD *)Data + 56) = 1; /*0x1028c62b*/
v11 = *a3; /*0x1028c639*/
if ( CWnd::IsWindowEnabled(this: *((CWnd **)v12 + 8)) != 0 /*0x1028c657*/
&& (*(int (__thiscall **)(CWinThread *, tagMSG *))(*(_DWORD *)v12 + 88))(a1: v12, a2: &v11) != 0 )
{
*((_DWORD *)v10 + 56) = 0; /*0x1028c659*/
return 1; /*0x1028c660*/
}
*((_DWORD *)v10 + 56) = 0; /*0x1028c662*/
}
}
}
return 0; /*0x1028c66c*/
}
