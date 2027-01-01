// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD1B0
// address: 0x100fd1b0
// end: 0x100fd1c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100FD1B0()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x100fd1b1*/
v0 = sub_100FCBC0(); /*0x100fd1bb*/
CWnd::UnlockRenderTarget(this: v1); /*0x100fd1bd*/
return v0; /*0x100fd1c4*/
}
