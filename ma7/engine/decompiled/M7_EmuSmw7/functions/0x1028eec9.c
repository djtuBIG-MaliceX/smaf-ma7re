// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnMeasureItem@CWnd@@IAEXHPAUtagMEASUREITEMSTRUCT@@@Z
// address: 0x1028eec9
// end: 0x1028ef41
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnMeasureItem(HWND *this, int a2, tagMEASUREITEMSTRUCT *a3)
{
struct CNoTrackObject *Data; // eax
struct CMenu *v5; // eax
CMenu *PopupMenuFromID; // eax
CWnd *DescendantWindow; // eax
HMENU Menu; // [esp-4h] [ebp-Ch]

if ( a3->CtlType == 1 ) /*0x1028eed4*/
{
Data = CThreadLocalObject::GetData( /*0x1028eee0*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
if ( *((HWND *)Data + 29) == *(this + 7) ) /*0x1028eeeb*/
{
v5 = CMenu::FromHandle(a1: *((HMENU *)Data + 30)); /*0x1028eef0*/
}
else
{
Menu = GetMenu(hWnd: *(this + 7)); /*0x1028eef9*/
v5 = CMenu::FromHandle(a1: Menu); /*0x1028eefa*/
}
PopupMenuFromID = _AfxFindPopupMenuFromID(a1: (HMENU *)v5, a2: a3->itemID); /*0x1028ef03*/
if ( PopupMenuFromID != nullptr ) /*0x1028ef0a*/
(*(void (__thiscall **)(CMenu *, tagMEASUREITEMSTRUCT *))(*(_DWORD *)PopupMenuFromID + 16))( /*0x1028ef11*/
a1: PopupMenuFromID,
a2: a3);
goto LABEL_9; /*0x1028ef14*/
}
DescendantWindow = CWnd::GetDescendantWindow(hDlg: *(this + 7), nIDDlgItem: a3->CtlID, a3: 1); /*0x1028ef1f*/
if ( DescendantWindow == nullptr || CWnd::SendChildNotifyLastMsg(this: DescendantWindow, a2: nullptr) == 0 ) /*0x1028ef33*/
LABEL_9:
CWnd::Default((CWnd *)this); /*0x1028ef35*/
}
