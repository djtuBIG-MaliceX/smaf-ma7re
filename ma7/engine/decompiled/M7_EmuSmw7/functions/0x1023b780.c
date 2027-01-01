// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B780
// address: 0x1023b780
// end: 0x1023b796
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023B780()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x1023b781*/
v0 = sub_1023B510(); /*0x1023b78b*/
CWnd::UnlockRenderTarget(this: v1); /*0x1023b78d*/
return v0; /*0x1023b794*/
}
