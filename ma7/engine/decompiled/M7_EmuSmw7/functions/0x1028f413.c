// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028F413
// address: 0x1028f413
// end: 0x1028f45e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1028F413(HWND *this, char *a2)
{
CWnd **v3; // eax
const tagMSG *CurrentMessage; // eax

v3 = *((CWnd ***)AfxGetModuleState() + 1); /*0x1028f41b*/
if ( v3 != nullptr && v3[7] == (CWnd *)this ) /*0x1028f425*/
CWinApp::DevModeChange(this: (CWinApp *)v3, lpString2: a2); /*0x1028f42d*/
if ( (CWnd::GetStyle((CWnd *)this) & 0x40000000) == 0 ) /*0x1028f43e*/
{
CurrentMessage = CWnd::GetCurrentMessage(); /*0x1028f440*/
CWnd::SendMessageToDescendants( /*0x1028f455*/
hWnd: *(this + 7),
Msg: CurrentMessage->message,
wParam: CurrentMessage->wParam,
lParam: CurrentMessage->lParam,
a5: 1,
a6: 1);
}
}
