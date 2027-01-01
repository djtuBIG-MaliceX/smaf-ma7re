// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnIdle@CWinThread@@UAEHJ@Z
// address: 0x1028c6a5
// end: 0x1028c7ae
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CWinThread::OnIdle(CWinThread *this, int a2)
{
HWND *v2; // edi
AFX_MODULE_STATE *v3; // eax
int i; // esi
AFX_MODULE_STATE *ModuleState; // eax

if ( a2 > 0 ) /*0x1028c6af*/
{
ModuleState = AfxGetModuleState(); /*0x1028c777*/
if ( *((_DWORD *)CThreadLocalObject::GetData( /*0x1028c790*/
this: (AFX_MODULE_STATE *)((char *)ModuleState + 4208),
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject)
+ 4) == 0 )
{
AfxLockTempMaps(); /*0x1028c792*/
AfxUnlockTempMaps(Size: 1u); /*0x1028c799*/
}
}
else
{
v2 = *((HWND **)this + 7); /*0x1028c6b5*/
if ( v2 != nullptr && v2[7] != nullptr && IsWindowVisible(hWnd: v2[7]) ) /*0x1028c6c9*/
{
AfxCallWndProc(a1: (CWnd *)v2, a2: v2[7], a3: 0x363u, a4: 1u, a5: 0); /*0x1028c6dd*/
CWnd::SendMessageToDescendants(hWnd: v2[7], Msg: 0x363u, wParam: 1u, lParam: 0, a5: 1, a6: 1); /*0x1028c6ea*/
}
v3 = AfxGetModuleState(); /*0x1028c6ef*/
for ( i = *((_DWORD *)CThreadLocalObject::GetData( /*0x1028c705*/
this: (AFX_MODULE_STATE *)((char *)v3 + 4208),
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject)
+ 2); i != 0; i = *(_DWORD *)(i + 104) )
{
if ( *(_DWORD *)(i + 28) != 0 && (HWND *)i != v2 ) /*0x1028c711*/
{
if ( *(_DWORD *)(i + 156) == 0 ) /*0x1028c719*/
CWnd::ShowWindow(this: (CWnd *)i, a2: 0); /*0x1028c71e*/
if ( IsWindowVisible(hWnd: *(HWND *)(i + 28)) || *(int *)(i + 156) >= 0 ) /*0x1028c736*/
{
AfxCallWndProc(a1: (CWnd *)i, a2: *(HWND *)(i + 28), a3: 0x363u, a4: 1u, a5: 0); /*0x1028c740*/
CWnd::SendMessageToDescendants(hWnd: *(HWND *)(i + 28), Msg: 0x363u, wParam: 1u, lParam: 0, a5: 1, a6: 1); /*0x1028c750*/
}
if ( *(int *)(i + 156) > 0 ) /*0x1028c75d*/
CWnd::ShowWindow(this: (CWnd *)i, a2: *(_DWORD *)(i + 156)); /*0x1028c762*/
*(_DWORD *)(i + 156) = -1; /*0x1028c767*/
}
}
}
return a2 < 0; /*0x1028c79e*/
}
