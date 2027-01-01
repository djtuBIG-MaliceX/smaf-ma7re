// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FECA0
// address: 0x100feca0
// end: 0x100fedcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FECA0(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x100fecc4*/
return -2; /*0x100fedc8*/
sub_100FDE70(); /*0x100fecca*/
sub_100DF850(); /*0x100fecd3*/
sub_1021E9D0(a1: 2); /*0x100fecda*/
sub_100DF850(); /*0x100fece5*/
sub_100DF850(); /*0x100fecee*/
sub_100DF850(); /*0x100fed00*/
sub_100DF850(); /*0x100fed09*/
sub_100DF850(); /*0x100fed11*/
if ( a1 <= a2 ) /*0x100fed1b*/
{
v2 = a2 - a1 + 1; /*0x100fed1f*/
do /*0x100fed93*/
{
sub_100DF850(); /*0x100fed24*/
sub_100DF850(); /*0x100fed2d*/
sub_100DF850(); /*0x100fed36*/
sub_100DF850(); /*0x100fed3f*/
sub_100DF850(); /*0x100fed48*/
sub_100DF850(); /*0x100fed51*/
sub_100DF850(); /*0x100fed5a*/
sub_100DF850(); /*0x100fed63*/
sub_100DF850(); /*0x100fed6f*/
sub_100DF850(); /*0x100fed78*/
sub_100DF850(); /*0x100fed81*/
sub_100DF850(); /*0x100fed8a*/
--v2; /*0x100fed92*/
}
while ( v2 != 0 ); /*0x100fed93*/
}
sub_1014AC10(); /*0x100fed95*/
v3 = (CWnd *)dword_109B5BDC; /*0x100fed9a*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100feda4*/
--*(_DWORD *)dword_109B5BDC; /*0x100feda7*/
if ( *(_DWORD *)v3 == 0 ) /*0x100fedac*/
sub_100DF850(); /*0x100fedb5*/
CWnd::UnlockRenderTarget(this: v3); /*0x100fedbd*/
return 0; /*0x100fedc2*/
}
