// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023740
// address: 0x10023740
// end: 0x10023756
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10023740()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x10023741*/
v0 = sub_10023150(); /*0x1002374b*/
CWnd::UnlockRenderTarget(this: v1); /*0x1002374d*/
return v0; /*0x10023754*/
}
