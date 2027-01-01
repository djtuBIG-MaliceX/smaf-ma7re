// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102192F0
// address: 0x102192f0
// end: 0x1021938f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_102192F0(char a1)
{
char result; // al
__int16 v2; // ax

result = a1; /*0x102192f0*/
if ( a1 == 9 ) /*0x102192f6*/
{
v2 = 0x4000; /*0x10219357*/
if ( (dword_10A75296 & 0x10000) == 0 ) /*0x1021935c*/
v2 = 0x2000; /*0x1021935e*/
word_10A75022 = v2; /*0x10219368*/
word_10A7501C = v2; /*0x10219372*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBC); /*0x1021937a*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBF); /*0x10219386*/
}
else if ( a1 == -1 ) /*0x102192fa*/
{
byte_10A752A8 = 1; /*0x10219307*/
word_10A74FD2 = 0x2000; /*0x1021930e*/
word_10A74FE2 = 0x2000; /*0x10219314*/
word_10A74FCC = 0x2000; /*0x1021931a*/
word_10A74FB8 = 0x2000; /*0x10219320*/
word_10A74FC8 = 0x2000; /*0x10219326*/
word_10A74FB2 = 0x2000; /*0x1021932c*/
result = sub_102192F0(a1: 9); /*0x10219332*/
byte_10A752A8 = 0; /*0x1021933a*/
}
return result; /*0x10219341*/
}
