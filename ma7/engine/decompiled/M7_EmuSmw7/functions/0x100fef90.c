// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FEF90
// address: 0x100fef90
// end: 0x100ff0d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FEF90(unsigned int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
int v5; // esi
CWnd *v6; // ecx

if ( a2 < a1 ) /*0x100fef9c*/
return -2; /*0x100fef9f*/
sub_1014AC10(); /*0x100fefa6*/
v4 = (_DWORD *)dword_109B5BDC; /*0x100fefab*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fefb3*/
{
sub_100DF850(); /*0x100fefb9*/
v4 = (_DWORD *)dword_109B5BDC; /*0x100fefbe*/
}
++*v4; /*0x100fefc6*/
CWnd::UnlockRenderTarget(this: v3); /*0x100fefc8*/
sub_100DF850(); /*0x100fefd1*/
if ( (sub_1021E9D0(a1: 2) & 0x40) != 0 ) /*0x100fefe2*/
{
sub_100DF850(); /*0x100fefec*/
sub_100DF850(); /*0x100feffe*/
sub_100DF850(); /*0x100ff007*/
sub_100DF850(); /*0x100ff00f*/
sub_100DF850(); /*0x100ff018*/
sub_100DF850(); /*0x100ff02b*/
sub_100DF850(); /*0x100ff034*/
sub_100DF850(); /*0x100ff03c*/
v5 = sub_100062E0(); /*0x100ff049*/
if ( v5 < 0 ) /*0x100ff04d*/
{
sub_100DF850(); /*0x100ff053*/
sub_100DF850(); /*0x100ff05c*/
sub_100DF850(); /*0x100ff065*/
sub_100DF850(); /*0x100ff06e*/
sub_100DF850(); /*0x100ff077*/
sub_100DF850(); /*0x100ff080*/
sub_100DF850(); /*0x100ff089*/
sub_100DF850(); /*0x100ff092*/
}
}
else
{
v5 = 0; /*0x100ff09c*/
}
sub_1014AC10(); /*0x100ff09e*/
v6 = (CWnd *)dword_109B5BDC; /*0x100ff0a3*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff0ad*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff0b0*/
if ( *(_DWORD *)v6 == 0 ) /*0x100ff0b5*/
sub_100DF850(); /*0x100ff0be*/
CWnd::UnlockRenderTarget(this: v6); /*0x100ff0c6*/
return v5; /*0x100fef9e*/
}
