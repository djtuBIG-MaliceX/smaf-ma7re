// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000CC40
// address: 0x1000cc40
// end: 0x1000cc69
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1000CC40()
{
CWnd *v0; // ecx
CWnd *v2; // esi

sub_10027E70(); /*0x1000cc40*/
if ( byte_10767140 != 0 ) /*0x1000cc4c*/
{
v2 = dword_10767144; /*0x1000cc5a*/
CWnd::UnlockRenderTarget(this: v0); /*0x1000cc60*/
return (int)v2; /*0x1000cc65*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x1000cc4e*/
return -8; /*0x1000cc53*/
}
}
