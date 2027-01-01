// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153E30
// address: 0x10153e30
// end: 0x10153ea3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153E30(int a1)
{
sub_10027E70(); /*0x10153e30*/
if ( byte_1077F9C8 == 0 ) /*0x10153e3e*/
goto LABEL_5; /*0x10153e3e*/
if ( a1 <= 0 || a1 > 5 ) /*0x10153e4b*/
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153e98*/
return -2; /*0x10153e9d*/
}
else
{
if ( dword_1077FDBC[11 * a1] != 1 ) /*0x10153e57*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153e59*/
return -8; /*0x10153e63*/
}
dword_1077FDC4[11 * a1] = 0; /*0x10153e64*/
dword_1077FDC8[11 * a1] = 0; /*0x10153e6a*/
dword_1077FDBC[11 * a1] = 0; /*0x10153e70*/
dword_1077FDCC[11 * a1] = 2; /*0x10153e76*/
dword_1077FDD0[11 * a1] = 0; /*0x10153e80*/
dword_1077FDD4[11 * a1] = 8000; /*0x10153e86*/
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153e90*/
return 0; /*0x10153e95*/
}
}
