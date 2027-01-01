// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnNcDestroy@CWnd@@IAEXXZ
// address: 0x1028e891
// end: 0x1028e9a2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnNcDestroy(CWnd *this)
{
CWinThread *Thread; // eax
CWinThread *v3; // edi
int v4; // ecx
int v5; // ecx
int v6; // edi
LONG WindowLongA; // ebx
LONG v8; // eax
HWND v9; // [esp-10h] [ebp-4Ch]
LPARAM lParam[12]; // [esp+Ch] [ebp-30h] BYREF

Thread = AfxGetThread(); /*0x1028e89c*/
v3 = Thread; /*0x1028e8a1*/
if ( Thread != nullptr ) /*0x1028e8a7*/
{
if ( *((CWnd **)Thread + 7) == this ) /*0x1028e8ac*/
{
if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 /*0x1028e8c9*/
&& (v3 != *((CWinThread **)AfxGetModuleState() + 1) || AfxOleCanExitApp() != 0) )
{
AfxPostQuitMessage(a1: 0); /*0x1028e8cc*/
}
*((_DWORD *)v3 + 7) = 0; /*0x1028e8d1*/
}
if ( *((CWnd **)v3 + 8) == this ) /*0x1028e8d7*/
*((_DWORD *)v3 + 8) = 0; /*0x1028e8d9*/
}
v4 = *((_DWORD *)this + 17); /*0x1028e8dc*/
if ( v4 != 0 ) /*0x1028e8e1*/
{
(*(void (__thiscall **)(int))(*(_DWORD *)v4 + 80))(a1: v4); /*0x1028e8e5*/
*((_DWORD *)this + 17) = 0; /*0x1028e8e8*/
}
v5 = *((_DWORD *)this + 18); /*0x1028e8eb*/
if ( v5 != 0 ) /*0x1028e8f3*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v5 + 4))(a1: v5, a2: 1); /*0x1028e8f8*/
*((_DWORD *)this + 18) = 0; /*0x1028e8fb*/
if ( (*((_BYTE *)this + 56) & 1) != 0 ) /*0x1028e902*/
{
v6 = *((_DWORD *)AfxGetModuleThreadState() + 15); /*0x1028e909*/
if ( v6 != 0 && *(_DWORD *)(v6 + 28) != 0 ) /*0x1028e914*/
{
memset(a1: lParam, Val: 0, Size: sizeof(lParam)); /*0x1028e91e*/
lParam[2] = *((_DWORD *)this + 7); /*0x1028e929*/
lParam[3] = lParam[2]; /*0x1028e92c*/
v9 = *(HWND *)(v6 + 28); /*0x1028e93a*/
lParam[0] = 40; /*0x1028e93d*/
lParam[1] = 1; /*0x1028e944*/
SendMessageA(hWnd: v9, Msg: 0x405u, wParam: 0, (LPARAM)lParam); /*0x1028e947*/
}
}
WindowLongA = GetWindowLongA(hWnd: *((HWND *)this + 7), nIndex: -4); /*0x1028e95d*/
CWnd::Default(this); /*0x1028e95f*/
if ( GetWindowLongA(hWnd: *((HWND *)this + 7), nIndex: -4) == WindowLongA ) /*0x1028e96e*/
{
v8 = *(_DWORD *)(*(int (__thiscall **)(CWnd *))(*(_DWORD *)this + 240))(a1: this); /*0x1028e97a*/
if ( v8 != 0 ) /*0x1028e97e*/
SetWindowLongA(hWnd: *((HWND *)this + 7), nIndex: -4, dwNewLong: v8); /*0x1028e986*/
}
CWnd::Detach(this); /*0x1028e98e*/
(*(void (__thiscall **)(CWnd *))(*(_DWORD *)this + 276))(a1: this); /*0x1028e997*/
}
