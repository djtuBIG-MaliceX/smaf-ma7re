// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxActivationWndProc@@YGJPAUHWND__@@IIJ@Z
// address: 0x1028f57e
// end: 0x1028f6d6
// pseudocode: provider-specific Hex-Rays C (not original source)

LRESULT __stdcall _AfxActivationWndProc(HWND hWnd, UINT Msg, WPARAM wParam, unsigned int lParam)
{
LRESULT (__stdcall *PropA)(HWND, UINT, WPARAM, LPARAM); // eax
BOOL v5; // ebx
HWND *v6; // esi
ATOM AtomA; // ax
HWND *v9; // eax
HWND *v10; // esi
HWND *v11; // eax
int v12; // [esp+0h] [ebp-58h] BYREF
struct tagRECT Rect; // [esp+28h] [ebp-30h] BYREF
__int16 v14[2]; // [esp+3Ch] [ebp-1Ch] BYREF
WNDPROC lpPrevWndFunc; // [esp+40h] [ebp-18h]
LRESULT v16; // [esp+44h] [ebp-14h]
int *v17; // [esp+48h] [ebp-10h]
int v18; // [esp+54h] [ebp-4h]

v17 = &v12; /*0x1028f591*/
PropA = (LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM))GetPropA(hWnd, lpString: "AfxOldWndProc423"); /*0x1028f59b*/
v16 = 0; /*0x1028f5a1*/
v18 = 0; /*0x1028f5a5*/
lpPrevWndFunc = PropA; /*0x1028f5a9*/
v5 = true; /*0x1028f5b1*/
switch ( Msg ) /*0x1028f5b5*/
{
case 6u: /*0x1028f5b5*/
v10 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))lParam); /*0x1028f671*/
v11 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))hWnd); /*0x1028f673*/
_AfxHandleActivate(a1: (LPARAM *)v11, wParam, a3: (CWnd *)v10); /*0x1028f67d*/
LABEL_10:
if ( !v5 ) /*0x1028f684*/
return v16; /*0x1028f684*/
return CallWindowProcA(lpPrevWndFunc, hWnd, Msg, wParam, lParam); /*0x1028f684*/
case 0x20u: /*0x1028f5b5*/
v9 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))hWnd); /*0x1028f648*/
v5 = _AfxHandleSetCursor(a1: (CWnd *)v9, a2: (__int16)lParam, a3: HIWORD(lParam)) == 0; /*0x1028f663*/
goto LABEL_10; /*0x1028f666*/
case 0x82u: /*0x1028f5b5*/
SetWindowLongA(hWnd, nIndex: -4, dwNewLong: (LONG)lpPrevWndFunc); /*0x1028f629*/
RemovePropA(hWnd, lpString: "AfxOldWndProc423"); /*0x1028f631*/
AtomA = GlobalFindAtomA(lpString: "AfxOldWndProc423"); /*0x1028f638*/
GlobalDeleteAtom(nAtom: AtomA); /*0x1028f63f*/
return CallWindowProcA(lpPrevWndFunc, hWnd, Msg, wParam, lParam); /*0x1028f645*/
case 0x110u: /*0x1028f5b5*/
v6 = CWnd::FromHandle(a1: (int (__cdecl *)(unsigned int))hWnd); /*0x1028f5da*/
_AfxPreInitDialog(a1: v6, lpRect: &Rect, a3: (unsigned int *)v14); /*0x1028f5e5*/
v16 = CallWindowProcA(lpPrevWndFunc, hWnd, Msg: 0x110u, wParam, lParam); /*0x1028f602*/
_AfxPostInitDialog(a1: v6, a2: &Rect, a3: *(int *)v14); /*0x1028f60a*/
return v16; /*0x1028f60f*/
default:
return CallWindowProcA(lpPrevWndFunc, hWnd, Msg, wParam, lParam); /*0x1028f69c*/
}
}
