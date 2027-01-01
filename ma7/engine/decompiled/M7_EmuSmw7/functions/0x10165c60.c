// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165C60
// address: 0x10165c60
// end: 0x10165d61
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165C60(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
unsigned int i; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x10165c69*/
return -2; /*0x10165c69*/
if ( a3 == 0 ) /*0x10165c75*/
return -2; /*0x10165c75*/
if ( (a3 & 1) != 0 ) /*0x10165c7d*/
return -2; /*0x10165c7d*/
v3 = a3 >> 1; /*0x10165c89*/
if ( (a3 >> 1) + a1 > 0x300 ) /*0x10165c93*/
return -2; /*0x10165d5a*/
sub_10165050(); /*0x10165c99*/
sub_100DF850(); /*0x10165ca2*/
sub_1021E9D0(a1: 2); /*0x10165ca9*/
sub_100DF850(); /*0x10165cb4*/
sub_100DF850(); /*0x10165cbd*/
sub_100DF850(); /*0x10165cd0*/
sub_100DF850(); /*0x10165cd9*/
sub_100DF850(); /*0x10165ce1*/
for ( i = 0; i < v3; ++i ) /*0x10165ced*/
{
sub_100DF850(); /*0x10165cf4*/
sub_100DF850(); /*0x10165d01*/
sub_100DF850(); /*0x10165d0a*/
sub_100DF850(); /*0x10165d18*/
}
sub_1014AC10(); /*0x10165d25*/
v5 = (CWnd *)dword_109F5E44; /*0x10165d2a*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165d34*/
--*(_DWORD *)dword_109F5E44; /*0x10165d37*/
if ( *(_DWORD *)v5 == 0 ) /*0x10165d3c*/
sub_100DF850(); /*0x10165d45*/
CWnd::UnlockRenderTarget(this: v5); /*0x10165d4d*/
return 0; /*0x10165d52*/
}
