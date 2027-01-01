// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166060
// address: 0x10166060
// end: 0x101661a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10166060(unsigned int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
int v5; // esi
CWnd *v6; // ecx

if ( a2 < a1 ) /*0x1016606c*/
return -2; /*0x1016606f*/
sub_1014AC10(); /*0x10166076*/
v4 = (_DWORD *)dword_109F5E44; /*0x1016607b*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x10166083*/
{
sub_100DF850(); /*0x10166089*/
v4 = (_DWORD *)dword_109F5E44; /*0x1016608e*/
}
++*v4; /*0x10166096*/
CWnd::UnlockRenderTarget(this: v3); /*0x10166098*/
sub_100DF850(); /*0x101660a1*/
if ( (sub_1021E9D0(a1: 2) & 0x40) != 0 ) /*0x101660b2*/
{
sub_100DF850(); /*0x101660bc*/
sub_100DF850(); /*0x101660ce*/
sub_100DF850(); /*0x101660d7*/
sub_100DF850(); /*0x101660df*/
sub_100DF850(); /*0x101660e8*/
sub_100DF850(); /*0x101660fb*/
sub_100DF850(); /*0x10166104*/
sub_100DF850(); /*0x1016610c*/
v5 = sub_100062E0(); /*0x10166119*/
if ( v5 < 0 ) /*0x1016611d*/
{
sub_100DF850(); /*0x10166123*/
sub_100DF850(); /*0x1016612c*/
sub_100DF850(); /*0x10166135*/
sub_100DF850(); /*0x1016613e*/
sub_100DF850(); /*0x10166147*/
sub_100DF850(); /*0x10166150*/
sub_100DF850(); /*0x10166159*/
sub_100DF850(); /*0x10166162*/
}
}
else
{
v5 = 0; /*0x1016616c*/
}
sub_1014AC10(); /*0x1016616e*/
v6 = (CWnd *)dword_109F5E44; /*0x10166173*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x1016617d*/
--*(_DWORD *)dword_109F5E44; /*0x10166180*/
if ( *(_DWORD *)v6 == 0 ) /*0x10166185*/
sub_100DF850(); /*0x1016618e*/
CWnd::UnlockRenderTarget(this: v6); /*0x10166196*/
return v5; /*0x1016606e*/
}
