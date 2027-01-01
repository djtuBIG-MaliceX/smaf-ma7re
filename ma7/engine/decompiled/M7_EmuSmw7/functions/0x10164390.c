// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164390
// address: 0x10164390
// end: 0x101643a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10164390()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x10164391*/
v0 = sub_10163DA0(); /*0x1016439b*/
CWnd::UnlockRenderTarget(this: v1); /*0x1016439d*/
return v0; /*0x101643a4*/
}
