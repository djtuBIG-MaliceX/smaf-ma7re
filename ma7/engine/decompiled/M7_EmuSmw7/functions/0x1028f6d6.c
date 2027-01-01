// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxCbtFilterHook@@YGJHIJ@Z
// address: 0x1028f6d6
// end: 0x1028f8f5
// pseudocode: provider-specific Hex-Rays C (not original source)

LRESULT __stdcall _AfxCbtFilterHook(int code, HWND wParam, int *lParam)
{
struct CNoTrackObject *Data; // eax
struct CNoTrackObject *v4; // ebx
CWnd *v6; // esi
int v7; // edi
int v8; // eax
CHAR *v9; // eax
ATOM v10; // ax
LRESULT (__stdcall **v11)(HWND, UINT, WPARAM, LPARAM); // edi
LRESULT (__stdcall *v12)(HWND, UINT, WPARAM, LPARAM); // eax
HANDLE PropA; // eax
LRESULT v14; // esi
struct tagWNDCLASSEXA wcx; // [esp+4h] [ebp-13Ch] BYREF
CHAR ClassName[256]; // [esp+34h] [ebp-10Ch] BYREF
CHAR Buffer[4]; // [esp+134h] [ebp-Ch] BYREF
int nCode; // [esp+148h] [ebp+8h]

Data = CThreadLocalObject::GetData( /*0x1028f6f2*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
v4 = Data; /*0x1028f6fb*/
if ( code != 3 ) /*0x1028f6fd*/
return CallNextHookEx(hhk: *((HHOOK *)Data + 10), nCode: code, (WPARAM)wParam, (LPARAM)lParam); /*0x1028f711*/
v6 = *((CWnd **)Data + 5); /*0x1028f71a*/
v7 = *lParam; /*0x1028f71e*/
v8 = *((unsigned __int8 *)AfxGetModuleState() + 20); /*0x1028f727*/
nCode = v8; /*0x1028f72b*/
if ( v6 != nullptr || (*(_BYTE *)(v7 + 35) & 0x40) == 0 && v8 == 0 ) /*0x1028f73c*/
{
if ( dword_10AB741C == 0 ) /*0x1028f749*/
goto LABEL_11; /*0x1028f749*/
if ( (GetClassLongA(hWnd: wParam, nIndex: -26) & 0x10000) == 0 ) /*0x1028f75b*/
{
v9 = *(CHAR **)(v7 + 40); /*0x1028f761*/
if ( (unsigned int)v9 <= 0xFFFF ) /*0x1028f769*/
{
v10 = *(_WORD *)(v7 + 40); /*0x1028f773*/
Buffer[0] = 0; /*0x1028f777*/
GlobalGetAtomNameA(nAtom: v10, lpBuffer: Buffer, nSize: 5); /*0x1028f77c*/
v9 = Buffer; /*0x1028f782*/
}
if ( lstrcmpiA(lpString1: v9, lpString2: "ime") != 0 ) /*0x1028f793*/
{
LABEL_11:
if ( v6 != nullptr ) /*0x1028f79b*/
{
CWnd::Attach(this: v6, a2: wParam); /*0x1028f7a2*/
(*(void (__thiscall **)(CWnd *))(*(_DWORD *)v6 + 80))(a1: v6); /*0x1028f7ab*/
v11 = (LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))(*(int (__thiscall **)(CWnd *))(*(_DWORD *)v6 + 240))(a1: v6); /*0x1028f7c3*/
v12 = (LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM))SetWindowLongA( /*0x1028f7c5*/
hWnd: wParam,
nIndex: -4,
dwNewLong: (LONG)AfxWndProc);
if ( v12 != AfxWndProc ) /*0x1028f7cd*/
*v11 = v12; /*0x1028f7cf*/
*((_DWORD *)v4 + 5) = 0; /*0x1028f7d1*/
goto LABEL_25; /*0x1028f7d5*/
}
if ( word_10AB7410 != 0 /*0x1028f81d*/
|| (memset(a1: &wcx, Val: 0, Size: sizeof(wcx)),
wcx.cbSize = 48,
word_10AB7410 = GetClassInfoExA(hInstance: nullptr, lpszClass: "#32768", lpwcx: &wcx),
word_10AB7410 != 0) )
{
if ( (unsigned __int16)GetClassLongA(hWnd: wParam, nIndex: -32) == word_10AB7410 ) /*0x1028f831*/
goto LABEL_25; /*0x1028f831*/
LABEL_21:
*(_DWORD *)Buffer = GetWindowLongA(hWnd: wParam, nIndex: -4); /*0x1028f868*/
if ( *(_DWORD *)Buffer != 0 && GetPropA(hWnd: wParam, lpString: "AfxOldWndProc423") == nullptr ) /*0x1028f88d*/
{
SetPropA(hWnd: wParam, lpString: "AfxOldWndProc423", hData: *(HANDLE *)Buffer); /*0x1028f896*/
PropA = GetPropA(hWnd: wParam, lpString: "AfxOldWndProc423"); /*0x1028f8a0*/
if ( PropA == *(HANDLE *)Buffer ) /*0x1028f8a5*/
{
GlobalAddAtomA(lpString: "AfxOldWndProc423"); /*0x1028f8a8*/
SetWindowLongA(hWnd: wParam, nIndex: -4, dwNewLong: (LONG)_AfxActivationWndProc); /*0x1028f8b8*/
}
}
goto LABEL_25; /*0x1028f8b8*/
}
if ( GetClassNameA(hWnd: wParam, lpClassName: ClassName, nMaxCount: 256) == 0 ) /*0x1028f84f*/
goto LABEL_21; /*0x1028f84f*/
ClassName[255] = 0; /*0x1028f859*/
if ( _mbscmp(Str1: (const unsigned __int8 *)ClassName, Str2: "#32768") != 0 ) /*0x1028f866*/
goto LABEL_21; /*0x1028f866*/
}
}
}
LABEL_25:
v14 = CallNextHookEx(hhk: *((HHOOK *)v4 + 10), nCode: 3, (WPARAM)wParam, (LPARAM)lParam); /*0x1028f8be*/
if ( nCode != 0 ) /*0x1028f8d5*/
{
UnhookWindowsHookEx(hhk: *((HHOOK *)v4 + 10)); /*0x1028f8da*/
*((_DWORD *)v4 + 10) = 0; /*0x1028f8e0*/
}
return v14; /*0x1028f8e8*/
}
