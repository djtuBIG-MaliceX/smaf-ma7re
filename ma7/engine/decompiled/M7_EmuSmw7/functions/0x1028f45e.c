// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnDisplayChange@CWnd@@IAEJIJ@Z
// address: 0x1028f45e
// end: 0x1028f4a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnDisplayChange(HWND *this, unsigned int a2, int a3)
{
const tagMSG *CurrentMessage; // eax

if ( AfxGetMainWnd() == (CWnd *)this ) /*0x1028f468*/
AUX_DATA::UpdateSysMetrics(this: (AUX_DATA *)&afxData); /*0x1028f46f*/
if ( (CWnd::GetStyle((CWnd *)this) & 0x40000000) == 0 ) /*0x1028f480*/
{
CurrentMessage = CWnd::GetCurrentMessage(); /*0x1028f482*/
CWnd::SendMessageToDescendants( /*0x1028f497*/
hWnd: *(this + 7),
Msg: CurrentMessage->message,
wParam: CurrentMessage->wParam,
lParam: CurrentMessage->lParam,
a5: 1,
a6: 1);
}
return CWnd::Default((CWnd *)this); /*0x1028f4a3*/
}
