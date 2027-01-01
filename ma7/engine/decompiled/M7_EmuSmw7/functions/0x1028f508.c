// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxHandleSetCursor@@YGHPAVCWnd@@II@Z
// address: 0x1028f508
// end: 0x1028f57e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _AfxHandleSetCursor(CWnd *a1, unsigned int a2, unsigned int a3)
{
HWND *TopLevelParent; // eax
int (__cdecl *LastActivePopup)(unsigned int); // eax
HWND *v5; // esi
int (__cdecl *ForegroundWindow)(unsigned int); // eax

if ( a2 != -2 || a3 != 513 && a3 != 519 && a3 != 516 ) /*0x1028f52b*/
return 0; /*0x1028f52b*/
TopLevelParent = CWnd::GetTopLevelParent(this: a1); /*0x1028f530*/
if ( TopLevelParent == nullptr ) /*0x1028f537*/
return 0; /*0x1028f537*/
LastActivePopup = (int (__cdecl *)(unsigned int))GetLastActivePopup(hWnd: TopLevelParent[7]); /*0x1028f53c*/
v5 = CWnd::FromHandle(a1: LastActivePopup); /*0x1028f548*/
if ( v5 == nullptr ) /*0x1028f54c*/
return 0; /*0x1028f54c*/
ForegroundWindow = (int (__cdecl *)(unsigned int))GetForegroundWindow(); /*0x1028f54e*/
if ( v5 == CWnd::FromHandle(a1: ForegroundWindow) || CWnd::IsWindowEnabled(this: (CWnd *)v5) == 0 ) /*0x1028f567*/
return 0; /*0x1028f577*/
SetForegroundWindow(hWnd: v5[7]); /*0x1028f56c*/
return 1; /*0x1028f579*/
}
