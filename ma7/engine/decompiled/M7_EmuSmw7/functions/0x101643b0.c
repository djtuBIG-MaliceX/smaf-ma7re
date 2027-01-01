// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101643B0
// address: 0x101643b0
// end: 0x101643c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101643B0()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x101643b1*/
v0 = sub_10164140(); /*0x101643bb*/
CWnd::UnlockRenderTarget(this: v1); /*0x101643bd*/
return v0; /*0x101643c4*/
}
