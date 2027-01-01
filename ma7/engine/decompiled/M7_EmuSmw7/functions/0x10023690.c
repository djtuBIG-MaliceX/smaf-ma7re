// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023690
// address: 0x10023690
// end: 0x100236aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10023690(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x10023691*/
v1 = sub_1001F500(a1); /*0x1002369f*/
CWnd::UnlockRenderTarget(this: v2); /*0x100236a1*/
return v1; /*0x100236a8*/
}
