// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165AF0
// address: 0x10165af0
// end: 0x10165c5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165AF0(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x10165af9*/
return -2; /*0x10165af9*/
if ( a3 == 0 ) /*0x10165b05*/
return -2; /*0x10165b05*/
v3 = a3 / 6; /*0x10165b16*/
if ( a3 % 6 != 0 || a3 / 6 + a1 > 0x300 ) /*0x10165b2b*/
return -2; /*0x10165c58*/
sub_10165050(); /*0x10165b31*/
sub_100DF850(); /*0x10165b3a*/
sub_1021E9D0(a1: 2); /*0x10165b41*/
sub_100DF850(); /*0x10165b4c*/
sub_100DF850(); /*0x10165b55*/
sub_100DF850(); /*0x10165b67*/
sub_100DF850(); /*0x10165b70*/
sub_100DF850(); /*0x10165b78*/
if ( v3 != 0 ) /*0x10165b82*/
{
v4 = a2 + 2; /*0x10165b88*/
do /*0x10165c1d*/
{
sub_100DF850(); /*0x10165b94*/
sub_100DF850(); /*0x10165ba1*/
sub_100DF850(); /*0x10165baa*/
sub_100DF850(); /*0x10165bb7*/
sub_100DF850(); /*0x10165bc0*/
sub_100DF850(); /*0x10165bcc*/
sub_100DF850(); /*0x10165bd5*/
sub_100DF850(); /*0x10165be2*/
sub_100DF850(); /*0x10165bee*/
sub_100DF850(); /*0x10165bfb*/
sub_100DF850(); /*0x10165c04*/
sub_100DF850(); /*0x10165c11*/
v4 += 6; /*0x10165c19*/
--v3; /*0x10165c1c*/
}
while ( v3 != 0 ); /*0x10165c1d*/
}
sub_1014AC10(); /*0x10165c23*/
v5 = (CWnd *)dword_109F5E44; /*0x10165c28*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165c32*/
--*(_DWORD *)dword_109F5E44; /*0x10165c35*/
if ( *(_DWORD *)v5 == 0 ) /*0x10165c3a*/
sub_100DF850(); /*0x10165c43*/
CWnd::UnlockRenderTarget(this: v5); /*0x10165c4b*/
return 0; /*0x10165c50*/
}
