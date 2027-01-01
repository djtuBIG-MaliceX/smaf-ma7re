// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007F390
// address: 0x1007f390
// end: 0x1007f3b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1007F390()
{
CWnd *v0; // ecx
CWnd *v2; // esi

sub_10027E70(); /*0x1007f390*/
if ( byte_1076F418 != 0 ) /*0x1007f39c*/
{
v2 = dword_1076F41C; /*0x1007f3aa*/
CWnd::UnlockRenderTarget(this: v0); /*0x1007f3b0*/
return (int)v2; /*0x1007f3b5*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x1007f39e*/
return -8; /*0x1007f3a3*/
}
}
