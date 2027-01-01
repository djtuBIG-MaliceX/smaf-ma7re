// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD1D0
// address: 0x100fd1d0
// end: 0x100fd1e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100FD1D0()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x100fd1d1*/
v0 = sub_100FCF60(); /*0x100fd1db*/
CWnd::UnlockRenderTarget(this: v1); /*0x100fd1dd*/
return v0; /*0x100fd1e4*/
}
