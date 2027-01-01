// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023760
// address: 0x10023760
// end: 0x10023776
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10023760()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x10023761*/
v0 = sub_100234F0(); /*0x1002376b*/
CWnd::UnlockRenderTarget(this: v1); /*0x1002376d*/
return v0; /*0x10023774*/
}
