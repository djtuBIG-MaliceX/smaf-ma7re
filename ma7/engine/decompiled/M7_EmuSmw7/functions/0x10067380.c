// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10067380
// address: 0x10067380
// end: 0x100674f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10067380(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1076D8E8 != 1 ) /*0x10067387*/
return -1; /*0x1006738c*/
if ( a1 == 0 || a2 == 0 ) /*0x100673a4*/
return -2; /*0x100674eb*/
if ( dword_1076D8F4 == 0 ) /*0x100673b0*/
return 0; /*0x100673b7*/
v3 = byte_1076D90D; /*0x100673b8*/
if ( byte_1076D90D != 0 && (unsigned __int8)byte_1076E5A8 <= (unsigned __int8)byte_1076D90D ) /*0x100673c9*/
{
if ( byte_1076E5A8 == byte_1076D90D ) /*0x100673cb*/
{
++byte_1076E5A8; /*0x100673da*/
if ( dword_1076E5BC == 0 ) /*0x100673e0*/
dword_1076E5BC = 1; /*0x100673e2*/
LABEL_12:
dword_1076E5C4 = dword_1076D8F8; /*0x100673ec*/
return sub_100663D0(a1: a2, a2: a1); /*0x10067400*/
}
}
else
{
if ( dword_1076D8FC <= (unsigned int)dword_1076D8F8 ) /*0x1006740d*/
return 0; /*0x1006740d*/
byte_1076E5A4 = 7; /*0x10067411*/
byte_1076E5A6 = 7; /*0x10067416*/
dword_1076D910 = 0; /*0x10067420*/
byte_1076D90D = 0; /*0x10067426*/
byte_1076D90C = 0; /*0x1006742c*/
byte_1076D908 = 4; /*0x10067432*/
byte_1076E59A = 1; /*0x10067439*/
byte_1076E59B = 1; /*0x10067440*/
byte_1076E598 = 0; /*0x10067447*/
dword_1076E59C = 0; /*0x1006744d*/
byte_1076E5A5 = 0; /*0x10067453*/
byte_1076E5A7 = 0; /*0x10067459*/
dword_1076E5A0 = (int)&unk_1076D918; /*0x1006745f*/
byte_1076E5A8 = 0; /*0x10067464*/
dword_1076E5AC = 0; /*0x1006746a*/
dword_1076E5B0 = 0; /*0x10067470*/
word_1076E5B4 = 0; /*0x10067476*/
byte_1076E5B6 = 0; /*0x1006747d*/
dword_1076E5B8 = 0; /*0x10067483*/
dword_1076E5C0 = 0; /*0x10067489*/
sub_10066530(a1: (int)&unk_1076D918); /*0x1006748f*/
sub_100672C0(); /*0x10067494*/
v3 = byte_1076D90D; /*0x10067499*/
}
if ( v3 == 0 || (unsigned __int8)byte_1076E5A8 >= v3 || (result = sub_10066420(a1, a2)) == 0 ) /*0x100674b1*/
{
++byte_1076E5A8; /*0x100674c2*/
if ( dword_1076E5BC == 0 ) /*0x100674c8*/
dword_1076E5BC = 1; /*0x100674ca*/
goto LABEL_12; /*0x100674ca*/
}
return result; /*0x1006738c*/
}
