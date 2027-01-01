// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxWndProc@@YGJPAUHWND__@@IIJ@Z
// address: 0x1028edd7
// end: 0x1028ee22
// pseudocode: provider-specific Hex-Rays C (not original source)

LRESULT __stdcall AfxWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
HWND *v5; // eax

if ( Msg == 864 ) /*0x1028ede1*/
return 1; /*0x1028ede5*/
v5 = (HWND *)CWnd::FromHandlePermanent(a1: (unsigned int)hWnd); /*0x1028eded*/
if ( v5 != nullptr && v5[7] == hWnd ) /*0x1028edf9*/
return AfxCallWndProc(a1: (CWnd *)v5, a2: hWnd, a3: Msg, a4: wParam, a5: lParam); /*0x1028ee06*/
else
return DefWindowProcA(hWnd, Msg, wParam, lParam); /*0x1028ee17*/
}
