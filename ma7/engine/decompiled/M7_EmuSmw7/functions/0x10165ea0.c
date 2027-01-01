// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165EA0
// address: 0x10165ea0
// end: 0x10165f84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165EA0(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x10165ec4*/
return -2; /*0x10165f7d*/
sub_10165050(); /*0x10165eca*/
sub_100DF850(); /*0x10165ed3*/
sub_1021E9D0(a1: 2); /*0x10165eda*/
sub_100DF850(); /*0x10165ee5*/
sub_100DF850(); /*0x10165eee*/
sub_100DF850(); /*0x10165f00*/
sub_100DF850(); /*0x10165f09*/
sub_100DF850(); /*0x10165f11*/
if ( a1 <= a2 ) /*0x10165f1b*/
{
v2 = a2 - a1 + 1; /*0x10165f1f*/
do /*0x10165f48*/
{
sub_100DF850(); /*0x10165f24*/
sub_100DF850(); /*0x10165f2d*/
sub_100DF850(); /*0x10165f36*/
sub_100DF850(); /*0x10165f3f*/
--v2; /*0x10165f47*/
}
while ( v2 != 0 ); /*0x10165f48*/
}
sub_1014AC10(); /*0x10165f4a*/
v3 = (CWnd *)dword_109F5E44; /*0x10165f4f*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165f59*/
--*(_DWORD *)dword_109F5E44; /*0x10165f5c*/
if ( *(_DWORD *)v3 == 0 ) /*0x10165f61*/
sub_100DF850(); /*0x10165f6a*/
CWnd::UnlockRenderTarget(this: v3); /*0x10165f72*/
return 0; /*0x10165f77*/
}
