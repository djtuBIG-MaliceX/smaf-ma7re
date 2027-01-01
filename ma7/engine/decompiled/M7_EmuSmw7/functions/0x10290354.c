// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnChildNotify@CWnd@@MAEHIIJPAJ@Z
// address: 0x10290354
// end: 0x102903a5
// pseudocode: provider-specific Hex-Rays C (not original source)

LRESULT __thiscall CWnd::OnChildNotify(CWnd *this, unsigned int a2, HWND wParam, HWND lParam, int *a5)
{
LRESULT result; // eax

if ( *((_DWORD *)this + 19) == 0 ) /*0x1029035c*/
return CWnd::ReflectChildNotify((LPARAM *)this, a2, a3: wParam, a4: lParam, a5); /*0x102903a0*/
result = SendMessageA(hWnd: *((HWND *)this + 7), Msg: a2 + 0x2000, (WPARAM)wParam, (LPARAM)lParam); /*0x10290371*/
if ( a2 < 0x132 || a2 > 0x138 || result != 0 ) /*0x10290389*/
{
if ( a5 != nullptr ) /*0x10290395*/
*a5 = result; /*0x10290397*/
return 1; /*0x1029039b*/
}
return result; /*0x1029038b*/
}
