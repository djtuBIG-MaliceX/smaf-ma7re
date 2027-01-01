// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF9A0
// address: 0x100ff9a0
// end: 0x100ffa22
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100FF9A0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // ecx
int v3; // eax
CWnd *v4; // ecx

sub_1014AC10(); /*0x100ff9a0*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff9a5*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff9ad*/
{
sub_100DF850(); /*0x100ff9b3*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff9b8*/
}
++*v1; /*0x100ff9c0*/
CWnd::UnlockRenderTarget(this: v0); /*0x100ff9c2*/
v2 = dword_109B5BDC; /*0x100ff9c7*/
v3 = *(_DWORD *)(dword_109B5BDC + 4); /*0x100ff9cd*/
if ( v3 != 0 ) /*0x100ff9d3*/
*(_DWORD *)(dword_109B5BDC + 4) = v3 - 1; /*0x100ff9d6*/
if ( *(_DWORD *)(v2 + 4) == 0 ) /*0x100ff9de*/
{
sub_1021E9D0(a1: 13); /*0x100ff9e2*/
sub_100DF850(); /*0x100ff9ed*/
}
sub_1014AC10(); /*0x100ff9f5*/
v4 = (CWnd *)dword_109B5BDC; /*0x100ff9fa*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ffa04*/
--*(_DWORD *)dword_109B5BDC; /*0x100ffa07*/
if ( *(_DWORD *)v4 == 0 ) /*0x100ffa0c*/
sub_100DF850(); /*0x100ffa15*/
CWnd::UnlockRenderTarget(this: v4); /*0x100ffa1d*/
}
