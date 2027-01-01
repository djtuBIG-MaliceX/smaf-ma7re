// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10224CA0
// address: 0x10224ca0
// end: 0x10224cc9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10224CA0()
{
CWnd *v0; // ecx
CWnd *v2; // esi

sub_10027E70(); /*0x10224ca0*/
if ( byte_1078FF78 != 0 ) /*0x10224cac*/
{
v2 = dword_1078FF7C; /*0x10224cba*/
CWnd::UnlockRenderTarget(this: v0); /*0x10224cc0*/
return (int)v2; /*0x10224cc5*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x10224cae*/
return -8; /*0x10224cb3*/
}
}
