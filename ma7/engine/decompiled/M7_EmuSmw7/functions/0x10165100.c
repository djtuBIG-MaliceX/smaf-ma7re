// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165100
// address: 0x10165100
// end: 0x10165174
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_10165100()
{
CWnd **v0; // eax
CWnd *v1; // ecx
char v2; // bl
CWnd *v3; // ecx

sub_1014AC10(); /*0x10165100*/
v0 = (CWnd **)dword_109F5E44; /*0x10165105*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016510d*/
{
sub_100DF850(); /*0x10165113*/
v0 = (CWnd **)dword_109F5E44; /*0x10165118*/
}
v1 = (CWnd *)((char *)*v0 + 1); /*0x10165122*/
*v0 = v1; /*0x10165124*/
CWnd::UnlockRenderTarget(this: v1); /*0x10165126*/
sub_100DF850(); /*0x10165132*/
v2 = sub_1021E9D0(a1: 2); /*0x10165141*/
sub_1014AC10(); /*0x10165143*/
v3 = (CWnd *)dword_109F5E44; /*0x10165148*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165152*/
--*(_DWORD *)dword_109F5E44; /*0x10165155*/
if ( *(_DWORD *)v3 == 0 ) /*0x1016515a*/
sub_100DF850(); /*0x10165163*/
CWnd::UnlockRenderTarget(this: v3); /*0x1016516b*/
return v2; /*0x10165173*/
}
