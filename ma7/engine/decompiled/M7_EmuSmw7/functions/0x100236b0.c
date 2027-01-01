// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100236B0
// address: 0x100236b0
// end: 0x100236d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100236B0(__int16 a1, unsigned int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x100236b2*/
v3 = sub_10020010(a1, a2: a3, a3: a2); /*0x100236cc*/
CWnd::UnlockRenderTarget(this: v4); /*0x100236ce*/
return v3; /*0x100236d3*/
}
