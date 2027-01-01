// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF920
// address: 0x100ff920
// end: 0x100ff99d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100FF920()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // eax
CWnd *v3; // ecx

sub_1014AC10(); /*0x100ff920*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff925*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff92d*/
{
sub_100DF850(); /*0x100ff933*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff938*/
}
++*v1; /*0x100ff940*/
CWnd::UnlockRenderTarget(this: v0); /*0x100ff942*/
v2 = dword_109B5BDC; /*0x100ff947*/
if ( *(_DWORD *)(dword_109B5BDC + 4) == 0 ) /*0x100ff951*/
{
sub_1021E9D0(a1: 13); /*0x100ff955*/
sub_100DF850(); /*0x100ff960*/
v2 = dword_109B5BDC; /*0x100ff965*/
}
++*(_DWORD *)(v2 + 4); /*0x100ff96d*/
sub_1014AC10(); /*0x100ff970*/
v3 = (CWnd *)dword_109B5BDC; /*0x100ff975*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff97f*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff982*/
if ( *(_DWORD *)v3 == 0 ) /*0x100ff987*/
sub_100DF850(); /*0x100ff990*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ff998*/
}
