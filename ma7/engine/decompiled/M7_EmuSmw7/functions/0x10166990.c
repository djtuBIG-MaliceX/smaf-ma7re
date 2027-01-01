// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166990
// address: 0x10166990
// end: 0x10166a0d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10166990()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // eax
CWnd *v3; // ecx

sub_1014AC10(); /*0x10166990*/
v1 = (_DWORD *)dword_109F5E44; /*0x10166995*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016699d*/
{
sub_100DF850(); /*0x101669a3*/
v1 = (_DWORD *)dword_109F5E44; /*0x101669a8*/
}
++*v1; /*0x101669b0*/
CWnd::UnlockRenderTarget(this: v0); /*0x101669b2*/
v2 = dword_109F5E44; /*0x101669b7*/
if ( *(_DWORD *)(dword_109F5E44 + 4) == 0 ) /*0x101669c1*/
{
sub_1021E9D0(a1: 13); /*0x101669c5*/
sub_100DF850(); /*0x101669d0*/
v2 = dword_109F5E44; /*0x101669d5*/
}
++*(_DWORD *)(v2 + 4); /*0x101669dd*/
sub_1014AC10(); /*0x101669e0*/
v3 = (CWnd *)dword_109F5E44; /*0x101669e5*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x101669ef*/
--*(_DWORD *)dword_109F5E44; /*0x101669f2*/
if ( *(_DWORD *)v3 == 0 ) /*0x101669f7*/
sub_100DF850(); /*0x10166a00*/
CWnd::UnlockRenderTarget(this: v3); /*0x10166a08*/
}
