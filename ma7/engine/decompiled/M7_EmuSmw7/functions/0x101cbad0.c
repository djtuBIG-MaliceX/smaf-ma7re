// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBAD0
// address: 0x101cbad0
// end: 0x101cbae6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CBAD0()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x101cbad1*/
v0 = sub_101CB4E0(); /*0x101cbadb*/
CWnd::UnlockRenderTarget(this: v1); /*0x101cbadd*/
return v0; /*0x101cbae4*/
}
