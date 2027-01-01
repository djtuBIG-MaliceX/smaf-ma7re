// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102902DB
// address: 0x102902db
// end: 0x10290354
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_102902DB(HWND *this, int a2, int a3)
{
int v4; // esi
AFX_MODULE_STATE *ModuleState; // eax
HWND *TopLevelParent; // eax
AFX_MODULE_STATE *v7; // eax

v4 = *((_DWORD *)AfxGetModuleState() + 1); /*0x102902ef*/
ModuleState = AfxGetModuleState(); /*0x102902f2*/
CCmdTarget::BeginWaitCursor(this: *((CCmdTarget **)ModuleState + 1)); /*0x102902fa*/
CWnd::PrepareForHelp(this); /*0x10290305*/
TopLevelParent = CWnd::GetTopLevelParent((CWnd *)this); /*0x1029030c*/
if ( unknown_libname_34(a1: (int)TopLevelParent[7], a2: *(_DWORD *)(v4 + 96), a3, a4: a2) == 0 ) /*0x10290326*/
AfxMessageBox(a1: 0xF107u, a2: 0, a3: 0xFFFFFFFF); /*0x10290330*/
v7 = AfxGetModuleState(); /*0x10290339*/
CCmdTarget::EndWaitCursor(this: *((CCmdTarget **)v7 + 1)); /*0x10290341*/
}
