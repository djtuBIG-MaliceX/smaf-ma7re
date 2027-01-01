// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100707F0
// address: 0x100707f0
// end: 0x10070bee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100707F0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
int v3; // edx
int v4; // ecx
unsigned __int16 v5; // ax
int v6; // eax
__int16 *v7; // ecx

result = a1; /*0x100707f0*/
if ( a1 <= 2u ) /*0x100707f9*/
{
if ( a1 == 2 ) /*0x1007080e*/
{
LABEL_8:
if ( word_1095A1F2 != 0 ) /*0x10070840*/
word_1095A1F2 = 0; /*0x10070842*/
word_10959F9A = 40; /*0x10070849*/
word_10959F9E = 48; /*0x10070850*/
return result; /*0x10070858*/
}
if ( a1 != 0 ) /*0x10070812*/
{
result = a1 - 1; /*0x10070814*/
if ( a1 != 1 ) /*0x10070815*/
return result; /*0x10070815*/
if ( word_1095A1F0 != 0 ) /*0x10070822*/
word_1095A1F0 = 0; /*0x10070824*/
word_10959F70 = 40; /*0x1007082b*/
word_10959F74 = 48; /*0x10070832*/
goto LABEL_8; /*0x10070832*/
}
if ( (unsigned __int16)word_1095A1EE < 0xEu ) /*0x10070863*/
{
word_1095A1EE = 14; /*0x10070865*/
LABEL_16:
word_10959F62 = 1039; /*0x1007088e*/
word_10959F7C = 980; /*0x100708a9*/
word_10959F54 = 0x4000; /*0x100708be*/
word_10959F78 = 0x4000; /*0x100708c6*/
v2 = -16384; /*0x100708ce*/
LABEL_17:
word_10959F66 = v2; /*0x100708d3*/
word_10959F5E = v2; /*0x100708e9*/
v3 = (unsigned __int16)word_1095A1EE; /*0x100708f8*/
v4 = 7680 * dword_103485C0[v3]; /*0x1007090b*/
word_10959F60 = (7680 * *(_DWORD *)((char *)&unk_103487C0 - v3 * 4)) >> 15; /*0x10070925*/
word_10959F44 = word_10959F60; /*0x10070934*/
word_10959F7A = v4 >> 15; /*0x1007094d*/
word_10959F68 = v4 >> 15; /*0x10070955*/
LABEL_21:
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349814); /*0x100709ea*/
sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&dword_1034984C); /*0x100709fd*/
return sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&byte_10349830); /*0x10070a12*/
}
if ( (unsigned __int16)word_1095A1EE <= 0x72u ) /*0x10070874*/
{
if ( (unsigned __int16)word_1095A1EE < 0x40u ) /*0x10070888*/
goto LABEL_16; /*0x10070888*/
if ( (unsigned __int16)word_1095A1EE <= 0x40u ) /*0x10070962*/
{
word_10959F7A = 0; /*0x100709c3*/
word_10959F68 = 0; /*0x100709d2*/
word_10959F60 = 0; /*0x100709da*/
word_10959F44 = 0; /*0x100709e2*/
goto LABEL_21; /*0x100709e2*/
}
}
else
{
word_1095A1EE = 114; /*0x10070876*/
}
word_10959F62 = 980; /*0x10070975*/
word_10959F7C = 1039; /*0x1007097f*/
word_10959F54 = -16384; /*0x10070994*/
word_10959F78 = -16384; /*0x1007099c*/
v2 = 0x4000; /*0x100709a4*/
goto LABEL_17; /*0x100709a9*/
}
if ( a1 == 9 ) /*0x10070a16*/
{
if ( (_WORD)dword_1095A200 != 0 ) /*0x10070b4e*/
{
if ( (unsigned __int16)dword_1095A200 > 0x7Fu ) /*0x10070b5f*/
LOWORD(dword_1095A200) = 127; /*0x10070b61*/
}
else
{
LOWORD(dword_1095A200) = 1; /*0x10070b50*/
}
v5 = 127; /*0x10070b71*/
if ( (dword_1095A23E & 0x10000) == 0 ) /*0x10070b76*/
v5 = dword_1095A200; /*0x10070b78*/
v6 = 2 * v5; /*0x10070b87*/
v7 = (__int16 *)((char *)&unk_10347578 - v6); /*0x10070b8e*/
LOWORD(v6) = *(__int16 *)((char *)word_10347478 + v6) >> 2; /*0x10070b9a*/
word_10959FCE = *v7 >> 2; /*0x10070ba2*/
word_10959FD4 = word_10959FCE; /*0x10070bb1*/
word_10959FD0 = sub_10078320(a1: v6); /*0x10070bd2*/
word_10959FD6 = word_10959FD0; /*0x10070bdc*/
return sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&byte_10349958); /*0x10070be4*/
}
else if ( a1 == 255 ) /*0x10070a21*/
{
word_10959F9C = 0x8000; /*0x10070a31*/
word_10959F98 = 0x8000; /*0x10070a38*/
word_10959F72 = 0x8000; /*0x10070a3f*/
word_10959F6E = 0x8000; /*0x10070a46*/
word_10959F3C = 0x8000; /*0x10070a4d*/
word_10959F3A = 0x8000; /*0x10070a54*/
word_10959F64 = -16384; /*0x10070a60*/
word_10959F5C = -16384; /*0x10070a67*/
word_10959F52 = -16384; /*0x10070a6e*/
word_10959F76 = -16384; /*0x10070a75*/
word_10959F4E = 12800; /*0x10070a83*/
word_10959F48 = 12800; /*0x10070a8a*/
byte_1095A250 = 1; /*0x10070a97*/
word_10959FDE = 0x7FFF; /*0x10070a9e*/
word_10959FE2 = 0; /*0x10070aa4*/
word_10959FDA = 0x7FFF; /*0x10070aab*/
word_10959FCA = 0x7FFF; /*0x10070ab1*/
word_10959FC4 = 0x7FFF; /*0x10070ab7*/
word_10959FBE = 0x7FFF; /*0x10070abd*/
word_10959FA8 = 0x7FFF; /*0x10070ac3*/
word_10959FA2 = 0x7FFF; /*0x10070ac9*/
word_10959F94 = 0x7FFF; /*0x10070acf*/
word_10959F4C = 0x7FFF; /*0x10070ad5*/
word_10959F46 = 0x7FFF; /*0x10070adb*/
word_10959F56 = 0x7FFF; /*0x10070ae1*/
word_10959F40 = 0x7FFF; /*0x10070ae7*/
word_10959F42 = 0x7FFF; /*0x10070aed*/
word_10959F38 = 0x7FFF; /*0x10070af3*/
word_10959F50 = 11776; /*0x10070af9*/
word_10959F4A = 11776; /*0x10070b00*/
word_10959F6C = 0x7FFF; /*0x10070b07*/
word_10959F6A = 0x7FFF; /*0x10070b0d*/
word_10959F5A = 0x7FFF; /*0x10070b13*/
word_10959F58 = 0x7FFF; /*0x10070b19*/
sub_100707F0(a1: 0); /*0x10070b1f*/
sub_100707F0(a1: 1); /*0x10070b26*/
sub_100707F0(a1: 2); /*0x10070b2d*/
result = sub_100707F0(a1: 9); /*0x10070b34*/
byte_1095A250 = 0; /*0x10070b3c*/
}
return result; /*0x10070857*/
}
