// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF170
// address: 0x100ff170
// end: 0x100ff204
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100FF170()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x100ff171*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff176*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff17e*/
{
sub_100DF850(); /*0x100ff184*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff189*/
}
++*v1; /*0x100ff192*/
CWnd::UnlockRenderTarget(this: v0); /*0x100ff194*/
sub_1021E9D0(a1: 13); /*0x100ff19b*/
sub_1021E9D0(a1: 14); /*0x100ff1a6*/
sub_100DF850(); /*0x100ff1bc*/
sub_100DF850(); /*0x100ff1cb*/
sub_1014AC10(); /*0x100ff1d3*/
v2 = (CWnd *)dword_109B5BDC; /*0x100ff1d8*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff1e3*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff1e6*/
if ( *(_DWORD *)v2 == 0 ) /*0x100ff1eb*/
sub_100DF850(); /*0x100ff1f4*/
CWnd::UnlockRenderTarget(this: v2); /*0x100ff1ff*/
}
