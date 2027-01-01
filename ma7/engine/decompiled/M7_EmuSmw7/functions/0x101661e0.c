// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101661E0
// address: 0x101661e0
// end: 0x10166274
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101661E0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x101661e1*/
v1 = (_DWORD *)dword_109F5E44; /*0x101661e6*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x101661ee*/
{
sub_100DF850(); /*0x101661f4*/
v1 = (_DWORD *)dword_109F5E44; /*0x101661f9*/
}
++*v1; /*0x10166202*/
CWnd::UnlockRenderTarget(this: v0); /*0x10166204*/
sub_1021E9D0(a1: 13); /*0x1016620b*/
sub_1021E9D0(a1: 14); /*0x10166216*/
sub_100DF850(); /*0x1016622c*/
sub_100DF850(); /*0x1016623b*/
sub_1014AC10(); /*0x10166243*/
v2 = (CWnd *)dword_109F5E44; /*0x10166248*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10166253*/
--*(_DWORD *)dword_109F5E44; /*0x10166256*/
if ( *(_DWORD *)v2 == 0 ) /*0x1016625b*/
sub_100DF850(); /*0x10166264*/
CWnd::UnlockRenderTarget(this: v2); /*0x1016626f*/
}
