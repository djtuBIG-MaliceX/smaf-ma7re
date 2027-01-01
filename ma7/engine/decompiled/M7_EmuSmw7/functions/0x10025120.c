// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025120
// address: 0x10025120
// end: 0x1002524f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025120(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edi
CWnd *v4; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x10025144*/
return -2; /*0x10025248*/
sub_10024400(); /*0x1002514a*/
sub_100DF850(a1: 1, a2: 48); /*0x10025153*/
v2 = sub_1021E9D0(a1: 2); /*0x1002515a*/
sub_100DF850(a1: 2, a2: v2 | 1); /*0x10025165*/
sub_100DF850(a1: 1, a2: 49); /*0x1002516e*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10025180*/
sub_100DF850(a1: 1, a2: 50); /*0x10025189*/
sub_100DF850(a1: 2, a2: a1); /*0x10025191*/
if ( a1 <= a2 ) /*0x1002519b*/
{
v3 = a2 - a1 + 1; /*0x1002519f*/
do /*0x10025213*/
{
sub_100DF850(a1: 1, a2: 51); /*0x100251a4*/
sub_100DF850(a1: 2, a2: 0); /*0x100251ad*/
sub_100DF850(a1: 1, a2: 52); /*0x100251b6*/
sub_100DF850(a1: 2, a2: 0); /*0x100251bf*/
sub_100DF850(a1: 1, a2: 53); /*0x100251c8*/
sub_100DF850(a1: 2, a2: 0); /*0x100251d1*/
sub_100DF850(a1: 1, a2: 54); /*0x100251da*/
sub_100DF850(a1: 2, a2: 0); /*0x100251e3*/
sub_100DF850(a1: 1, a2: 55); /*0x100251ef*/
sub_100DF850(a1: 2, a2: 0); /*0x100251f8*/
sub_100DF850(a1: 1, a2: 56); /*0x10025201*/
sub_100DF850(a1: 2, a2: 0); /*0x1002520a*/
--v3; /*0x10025212*/
}
while ( v3 != 0 ); /*0x10025213*/
}
sub_1014AC10(); /*0x10025215*/
v4 = (CWnd *)dword_107CF8FC; /*0x1002521a*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10025224*/
--*(_DWORD *)dword_107CF8FC; /*0x10025227*/
if ( *(_DWORD *)v4 == 0 ) /*0x1002522c*/
sub_100DF850(a1: 0, a2: 128); /*0x10025235*/
CWnd::UnlockRenderTarget(this: v4); /*0x1002523d*/
return 0; /*0x10025242*/
}
