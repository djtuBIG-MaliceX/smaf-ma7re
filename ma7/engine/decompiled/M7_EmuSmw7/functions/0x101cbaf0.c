// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBAF0
// address: 0x101cbaf0
// end: 0x101cbb06
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CBAF0()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x101cbaf1*/
v0 = sub_101CB880(); /*0x101cbafb*/
CWnd::UnlockRenderTarget(this: v1); /*0x101cbafd*/
return v0; /*0x101cbb04*/
}
