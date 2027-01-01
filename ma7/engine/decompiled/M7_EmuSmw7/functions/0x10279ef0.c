// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10279EF0
// address: 0x10279ef0
// end: 0x10279f8f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10279EF0(char a1)
{
char result; // al
__int16 v2; // ax

result = a1; /*0x10279ef0*/
if ( a1 == 9 ) /*0x10279ef6*/
{
v2 = 0x4000; /*0x10279f57*/
if ( (dword_10AB53FE & 0x10000) == 0 ) /*0x10279f5c*/
v2 = 0x2000; /*0x10279f5e*/
word_10AB518A = v2; /*0x10279f68*/
word_10AB5184 = v2; /*0x10279f72*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746624); /*0x10279f7a*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746627); /*0x10279f86*/
}
else if ( a1 == -1 ) /*0x10279efa*/
{
byte_10AB5410 = 1; /*0x10279f07*/
word_10AB513A = 0x2000; /*0x10279f0e*/
word_10AB514A = 0x2000; /*0x10279f14*/
word_10AB5134 = 0x2000; /*0x10279f1a*/
word_10AB5120 = 0x2000; /*0x10279f20*/
word_10AB5130 = 0x2000; /*0x10279f26*/
word_10AB511A = 0x2000; /*0x10279f2c*/
result = sub_10279EF0(a1: 9); /*0x10279f32*/
byte_10AB5410 = 0; /*0x10279f3a*/
}
return result; /*0x10279f41*/
}
