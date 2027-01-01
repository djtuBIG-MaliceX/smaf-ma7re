// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B760
// address: 0x1023b760
// end: 0x1023b776
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023B760()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x1023b761*/
v0 = sub_1023B170(); /*0x1023b76b*/
CWnd::UnlockRenderTarget(this: v1); /*0x1023b76d*/
return v0; /*0x1023b774*/
}
