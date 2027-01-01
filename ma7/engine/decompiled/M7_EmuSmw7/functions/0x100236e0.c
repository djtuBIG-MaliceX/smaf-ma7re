// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100236E0
// address: 0x100236e0
// end: 0x10023707
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100236E0(int a1, int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x100236e1*/
v3 = sub_10020380(a1, a2, a3); /*0x100236fc*/
CWnd::UnlockRenderTarget(this: v4); /*0x100236fe*/
return v3; /*0x10023705*/
}
