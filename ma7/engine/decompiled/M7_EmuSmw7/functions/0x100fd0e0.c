// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD0E0
// address: 0x100fd0e0
// end: 0x100fd0fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FD0E0(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x100fd0e1*/
v1 = sub_100F8A80(a1); /*0x100fd0ef*/
CWnd::UnlockRenderTarget(this: v2); /*0x100fd0f1*/
return v1; /*0x100fd0f8*/
}
