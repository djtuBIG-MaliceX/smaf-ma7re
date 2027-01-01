// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetHWND@XAccessibleServer@CWnd@@UAGJPAPAUHWND__@@@Z
// address: 0x1028dbed
// end: 0x1028dc0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessibleServer::GetHWND(CWnd::XAccessibleServer *this, HWND *a2)
{
if ( a2 == nullptr ) /*0x1028dbf3*/
return -2147467261; /*0x1028dbf5*/
*a2 = *((HWND *)this - 5); /*0x1028dc03*/
return 0; /*0x1028dc07*/
}
