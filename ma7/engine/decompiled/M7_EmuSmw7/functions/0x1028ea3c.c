// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetDescendantWindow@CWnd@@SGPAV1@PAUHWND__@@HH@Z
// address: 0x1028ea3c
// end: 0x1028eab3
// pseudocode: provider-specific Hex-Rays C (not original source)

static CWnd *__stdcall CWnd::GetDescendantWindow(HWND hDlg, int nIDDlgItem, int a3)
{
HWND DlgItem; // eax
int (__cdecl *v4)(unsigned int); // esi
CWnd *result; // eax
HWND v6; // esi

DlgItem = GetDlgItem(hDlg, nIDDlgItem); /*0x1028ea47*/
v4 = (int (__cdecl *)(unsigned int))DlgItem; /*0x1028ea53*/
if ( DlgItem == nullptr ) /*0x1028ea57*/
goto LABEL_7; /*0x1028ea57*/
if ( GetTopWindow(hWnd: DlgItem) == nullptr /*0x1028ea6e*/
|| (result = CWnd::GetDescendantWindow(hDlg: (HWND)v4, nIDDlgItem, a3)) == nullptr )
{
if ( a3 == 0 ) /*0x1028ea75*/
return (CWnd *)CWnd::FromHandle(a1: v4); /*0x1028ea7c*/
result = CWnd::FromHandlePermanent(a1: (unsigned int)v4); /*0x1028ea7e*/
if ( result == nullptr ) /*0x1028ea85*/
{
LABEL_7:
for ( result = (CWnd *)GetTopWindow(hWnd: hDlg); ; result = (CWnd *)GetWindow(hWnd: v6, uCmd: 2u) ) /*0x1028ea8a*/
{
v6 = (HWND)result; /*0x1028eaa7*/
if ( result == nullptr ) /*0x1028eaab*/
break; /*0x1028eaab*/
result = CWnd::GetDescendantWindow(hDlg: (HWND)result, nIDDlgItem, a3); /*0x1028ea95*/
if ( result != nullptr ) /*0x1028ea9c*/
break; /*0x1028ea9c*/
}
}
}
return result; /*0x1028eaad*/
}
