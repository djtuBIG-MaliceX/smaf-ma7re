// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166280
// address: 0x10166280
// end: 0x1016631c
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10166280()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x10166281*/
v1 = (_DWORD *)dword_109F5E44; /*0x10166286*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016628e*/
{
sub_100DF850(); /*0x10166294*/
v1 = (_DWORD *)dword_109F5E44; /*0x10166299*/
}
++*v1; /*0x101662a2*/
CWnd::UnlockRenderTarget(this: v0); /*0x101662a4*/
sub_1021E9D0(a1: 13); /*0x101662ab*/
sub_1021E9D0(a1: 14); /*0x101662b4*/
sub_100DF850(); /*0x101662ca*/
sub_100DF850(); /*0x101662e3*/
sub_1014AC10(); /*0x101662eb*/
v2 = (CWnd *)dword_109F5E44; /*0x101662f0*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x101662fb*/
--*(_DWORD *)dword_109F5E44; /*0x101662fe*/
if ( *(_DWORD *)v2 == 0 ) /*0x10166303*/
sub_100DF850(); /*0x1016630c*/
CWnd::UnlockRenderTarget(this: v2); /*0x10166317*/
}
