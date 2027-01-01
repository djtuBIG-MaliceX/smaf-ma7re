// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD100
// address: 0x100fd100
// end: 0x100fd11a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FD100(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x100fd101*/
v1 = sub_100F8FA0(a1); /*0x100fd10f*/
CWnd::UnlockRenderTarget(this: v2); /*0x100fd111*/
return v1; /*0x100fd118*/
}
