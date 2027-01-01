// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetSafeOwner_@CWnd@@SGPAUHWND__@@PAU2@PAPAU2@@Z
// address: 0x102911f7
// end: 0x10291295
// pseudocode: provider-specific Hex-Rays C (not original source)

static HWND __stdcall CWnd::GetSafeOwner_(HWND hWnd, HWND *a2)
{
HWND i; // esi
CWnd *RoutingFrame; // eax
HWND v4; // edi
HWND j; // eax

i = hWnd; /*0x10291207*/
if ( hWnd != nullptr ) /*0x10291209*/
goto LABEL_6; /*0x10291209*/
RoutingFrame = CCmdTarget::GetRoutingFrame_(); /*0x1029120b*/
if ( RoutingFrame != nullptr || (RoutingFrame = AfxGetMainWnd()) != nullptr ) /*0x1029121b*/
{
for ( i = *((HWND *)RoutingFrame + 7); i != nullptr; i = GetParent(hWnd: i) ) /*0x10291221*/
{
LABEL_6:
if ( (GetWindowLongA(hWnd: i, nIndex: -16) & 0x40000000) == 0 ) /*0x10291234*/
break; /*0x10291234*/
}
}
else
{
i = nullptr; /*0x1029121d*/
}
v4 = i; /*0x1029123f*/
for ( j = i; j != nullptr; j = GetParent(hWnd: j) ) /*0x10291245*/
v4 = j; /*0x10291248*/
if ( hWnd == nullptr && i != nullptr ) /*0x10291256*/
i = GetLastActivePopup(hWnd: i); /*0x1029125f*/
if ( a2 != nullptr ) /*0x10291267*/
{
if ( v4 != nullptr && IsWindowEnabled(hWnd: v4) && v4 != i ) /*0x1029127a*/
{
*a2 = v4; /*0x1029127f*/
EnableWindow(hWnd: v4, bEnable: false); /*0x10291281*/
}
else
{
*a2 = nullptr; /*0x10291289*/
}
}
return i; /*0x1029128c*/
}
