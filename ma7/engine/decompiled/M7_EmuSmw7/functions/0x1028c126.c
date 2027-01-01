// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxInternalProcessWndProcException@@YGJPAVCException@@PBUtagMSG@@@Z
// address: 0x1028c126
// end: 0x1028c14b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxInternalProcessWndProcException(CException *a1, const tagMSG *a2)
{
UINT message; // eax

message = a2->message; /*0x1028c12a*/
if ( message == 1 ) /*0x1028c130*/
return -1; /*0x1028c132*/
if ( message == 15 ) /*0x1028c13a*/
ValidateRect(hWnd: a2->hwnd, lpRect: nullptr); /*0x1028c140*/
return 0; /*0x1028c148*/
}
