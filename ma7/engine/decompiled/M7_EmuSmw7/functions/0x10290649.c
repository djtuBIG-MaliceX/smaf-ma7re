// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxChildWindowFromPoint@@YGPAUHWND__@@PAU1@UtagPOINT@@@Z
// address: 0x10290649
// end: 0x102906bb
// pseudocode: provider-specific Hex-Rays C (not original source)

HWND __stdcall _AfxChildWindowFromPoint(HWND hWnd, tagPOINT Point)
{
HWND result; // eax
HWND v3; // esi
struct tagRECT Rect; // [esp+8h] [ebp-10h] BYREF

ClientToScreen(hWnd, lpPoint: &Point); /*0x10290658*/
for ( result = GetWindow(hWnd, uCmd: 5u); ; result = GetWindow(hWnd: v3, uCmd: 2u) ) /*0x10290669*/
{
v3 = result; /*0x102906ab*/
if ( result == nullptr ) /*0x102906af*/
break; /*0x102906af*/
if ( (unsigned __int16)GetDlgCtrlID(hWnd: result) != 0 /*0x10290685*/
&& ((unsigned int)&_ImageBase & GetWindowLongA(hWnd: v3, nIndex: -16)) != 0 )
{
GetWindowRect(hWnd: v3, lpRect: &Rect); /*0x1029068c*/
if ( PtInRect(lprc: &Rect, pt: Point) ) /*0x1029069c*/
return v3; /*0x102906b7*/
}
}
return result; /*0x102906b1*/
}
