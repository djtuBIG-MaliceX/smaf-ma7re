// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD150
// address: 0x100fd150
// end: 0x100fd177
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FD150(int a1, int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x100fd151*/
v3 = sub_100F9DF0(a1, a2, a3); /*0x100fd16c*/
CWnd::UnlockRenderTarget(this: v4); /*0x100fd16e*/
return v3; /*0x100fd175*/
}
