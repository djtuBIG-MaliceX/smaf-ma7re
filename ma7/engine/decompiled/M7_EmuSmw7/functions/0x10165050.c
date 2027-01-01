// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165050
// address: 0x10165050
// end: 0x10165077
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10165050()
{
CWnd *v0; // ecx
_DWORD *v1; // eax

sub_1014AC10(); /*0x10165050*/
v1 = (_DWORD *)dword_109F5E44; /*0x10165055*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016505d*/
{
sub_100DF850(); /*0x10165063*/
v1 = (_DWORD *)dword_109F5E44; /*0x10165068*/
}
++*v1; /*0x10165070*/
CWnd::UnlockRenderTarget(this: v0); /*0x10165072*/
}
