// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097A00
// address: 0x10097a00
// end: 0x10097b2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10097A00(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edi
CWnd *v4; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x10097a24*/
return -2; /*0x10097b28*/
sub_10096BD0(); /*0x10097a2a*/
sub_100DF850(a1: 1, a2: 48); /*0x10097a33*/
v2 = sub_1021E9D0(a1: 2); /*0x10097a3a*/
sub_100DF850(a1: 2, a2: v2 | 1); /*0x10097a45*/
sub_100DF850(a1: 1, a2: 49); /*0x10097a4e*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10097a60*/
sub_100DF850(a1: 1, a2: 50); /*0x10097a69*/
sub_100DF850(a1: 2, a2: a1); /*0x10097a71*/
if ( a1 <= a2 ) /*0x10097a7b*/
{
v3 = a2 - a1 + 1; /*0x10097a7f*/
do /*0x10097af3*/
{
sub_100DF850(a1: 1, a2: 51); /*0x10097a84*/
sub_100DF850(a1: 2, a2: 0); /*0x10097a8d*/
sub_100DF850(a1: 1, a2: 52); /*0x10097a96*/
sub_100DF850(a1: 2, a2: 0); /*0x10097a9f*/
sub_100DF850(a1: 1, a2: 53); /*0x10097aa8*/
sub_100DF850(a1: 2, a2: 0); /*0x10097ab1*/
sub_100DF850(a1: 1, a2: 54); /*0x10097aba*/
sub_100DF850(a1: 2, a2: 0); /*0x10097ac3*/
sub_100DF850(a1: 1, a2: 55); /*0x10097acf*/
sub_100DF850(a1: 2, a2: 0); /*0x10097ad8*/
sub_100DF850(a1: 1, a2: 56); /*0x10097ae1*/
sub_100DF850(a1: 2, a2: 0); /*0x10097aea*/
--v3; /*0x10097af2*/
}
while ( v3 != 0 ); /*0x10097af3*/
}
sub_1014AC10(); /*0x10097af5*/
v4 = (CWnd *)dword_10975974; /*0x10097afa*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097b04*/
--*(_DWORD *)dword_10975974; /*0x10097b07*/
if ( *(_DWORD *)v4 == 0 ) /*0x10097b0c*/
sub_100DF850(a1: 0, a2: 128); /*0x10097b15*/
CWnd::UnlockRenderTarget(this: v4); /*0x10097b1d*/
return 0; /*0x10097b22*/
}
