// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10290261
// address: 0x10290261
// end: 0x102902db
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10290261(HWND *this, ULONG_PTR dwData, UINT uCommand)
{
int v4; // esi
AFX_MODULE_STATE *ModuleState; // eax
HWND *TopLevelParent; // eax
AFX_MODULE_STATE *v7; // eax

v4 = *((_DWORD *)AfxGetModuleState() + 1); /*0x10290275*/
ModuleState = AfxGetModuleState(); /*0x10290278*/
CCmdTarget::BeginWaitCursor(this: *((CCmdTarget **)ModuleState + 1)); /*0x10290280*/
CWnd::PrepareForHelp(this); /*0x1029028b*/
TopLevelParent = CWnd::GetTopLevelParent((CWnd *)this); /*0x10290292*/
if ( !WinHelpA(hWndMain: TopLevelParent[7], lpszHelp: *(LPCSTR *)(v4 + 96), uCommand, dwData) ) /*0x102902ad*/
AfxMessageBox(a1: 0xF107u, a2: 0, a3: 0xFFFFFFFF); /*0x102902b7*/
v7 = AfxGetModuleState(); /*0x102902c0*/
CCmdTarget::EndWaitCursor(this: *((CCmdTarget **)v7 + 1)); /*0x102902c8*/
}
