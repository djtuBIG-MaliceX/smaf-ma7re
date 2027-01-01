// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165D70
// address: 0x10165d70
// end: 0x10165e9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165D70(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x10165d94*/
return -2; /*0x10165e98*/
sub_10165050(); /*0x10165d9a*/
sub_100DF850(); /*0x10165da3*/
sub_1021E9D0(a1: 2); /*0x10165daa*/
sub_100DF850(); /*0x10165db5*/
sub_100DF850(); /*0x10165dbe*/
sub_100DF850(); /*0x10165dd0*/
sub_100DF850(); /*0x10165dd9*/
sub_100DF850(); /*0x10165de1*/
if ( a1 <= a2 ) /*0x10165deb*/
{
v2 = a2 - a1 + 1; /*0x10165def*/
do /*0x10165e63*/
{
sub_100DF850(); /*0x10165df4*/
sub_100DF850(); /*0x10165dfd*/
sub_100DF850(); /*0x10165e06*/
sub_100DF850(); /*0x10165e0f*/
sub_100DF850(); /*0x10165e18*/
sub_100DF850(); /*0x10165e21*/
sub_100DF850(); /*0x10165e2a*/
sub_100DF850(); /*0x10165e33*/
sub_100DF850(); /*0x10165e3f*/
sub_100DF850(); /*0x10165e48*/
sub_100DF850(); /*0x10165e51*/
sub_100DF850(); /*0x10165e5a*/
--v2; /*0x10165e62*/
}
while ( v2 != 0 ); /*0x10165e63*/
}
sub_1014AC10(); /*0x10165e65*/
v3 = (CWnd *)dword_109F5E44; /*0x10165e6a*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165e74*/
--*(_DWORD *)dword_109F5E44; /*0x10165e77*/
if ( *(_DWORD *)v3 == 0 ) /*0x10165e7c*/
sub_100DF850(); /*0x10165e85*/
CWnd::UnlockRenderTarget(this: v3); /*0x10165e8d*/
return 0; /*0x10165e92*/
}
