// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10279C60
// address: 0x10279c60
// end: 0x10279ec3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10279C60(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // ax
__int16 v6; // cx
int v7; // ecx

result = a1; /*0x10279c60*/
switch ( a1 ) /*0x10279c70*/
{
case 0u: /*0x10279c70*/
v2 = word_10AB53AE; /*0x10279cec*/
if ( (unsigned __int16)word_10AB53AE > 0x6Cu ) /*0x10279cf6*/
{
v2 = 108; /*0x10279cf8*/
word_10AB53AE = 108; /*0x10279cfc*/
}
v3 = sub_10146950(a1: word_107445E0[v2]); /*0x10279d10*/
if ( (unsigned __int16)v3 >= 0x3FEu ) /*0x10279d1c*/
v3 = 1022; /*0x10279d1e*/
word_10AB515E = 8 * v3 + 8; /*0x10279d31*/
word_10AB513C = 8 * v3 + 8; /*0x10279d37*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&unk_107465EC); /*0x10279d45*/
case 1u: /*0x10279c70*/
if ( (unsigned __int16)word_10AB53B0 > 1u ) /*0x10279d4e*/
word_10AB53B0 = 1; /*0x10279d50*/
goto LABEL_12; /*0x10279d50*/
case 5u: /*0x10279c70*/
case 6u: /*0x10279c70*/
sub_1027E610(a1: 1, a2: 5); /*0x10279c8a*/
return sub_1027DC80( /*0x10279cb8*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: &unk_10746430,
a7: "YX]");
case 7u: /*0x10279c70*/
case 8u: /*0x10279c70*/
sub_1027E610(a1: 0, a2: 7); /*0x10279cbd*/
return sub_1027DC80( /*0x10279ceb*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: &unk_10746434,
a7: "cbg");
case 9u: /*0x10279c70*/
LABEL_12:
v4 = dword_10AB53C0; /*0x10279d59*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x10279d63*/
{
if ( (unsigned __int16)dword_10AB53C0 <= 0x7Fu ) /*0x10279d6f*/
goto LABEL_17; /*0x10279d6f*/
v4 = 127; /*0x10279d71*/
}
else
{
v4 = 1; /*0x10279d65*/
}
LOWORD(dword_10AB53C0) = v4; /*0x10279d75*/
LABEL_17:
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x10279d82*/
{
v5 = 0; /*0x10279d84*/
v6 = 0x4000; /*0x10279d86*/
}
else
{
v7 = v4; /*0x10279d90*/
v5 = *(__int16 *)((char *)&unk_107444D0 - v7 * 2) >> 2; /*0x10279da3*/
v6 = word_107443D0[v7] >> 2; /*0x10279da7*/
}
word_10AB5172 = v5; /*0x10279db2*/
word_10AB5142 = v5; /*0x10279dc2*/
word_10AB516E = sub_1027F050(a1: v6); /*0x10279ddd*/
word_10AB513E = word_10AB516E; /*0x10279de5*/
if ( word_10AB53B0 != 0 ) /*0x10279dfd*/
goto LABEL_23; /*0x10279dfd*/
if ( (word_10AB516E & 0x8000) == 0 ) /*0x10279e07*/
{
word_10AB516E = -word_10AB516E; /*0x10279e18*/
LABEL_23:
if ( word_10AB53B0 == 1 && (word_10AB513E & 0x8000) == 0 ) /*0x10279e33*/
word_10AB513E = -word_10AB513E; /*0x10279e43*/
}
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662C); /*0x10279e52*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662F); /*0x10279e5e*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662D); /*0x10279e6a*/
result = sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746630); /*0x10279e76*/
break; /*0x10279e7e*/
case 0xFFu: /*0x10279c70*/
byte_10AB5410 = 1; /*0x10279e7f*/
sub_102792D0(); /*0x10279e86*/
word_10AB51A8 = 0x4000; /*0x10279e92*/
word_10AB51A6 = 0x4000; /*0x10279e98*/
sub_10279C60(a1: 0); /*0x10279e9e*/
sub_10279C60(a1: 1); /*0x10279ea5*/
sub_10279C60(a1: 5); /*0x10279eac*/
result = sub_10279C60(a1: 7); /*0x10279eb3*/
byte_10AB5410 = 0; /*0x10279ebb*/
break;
default:
return result;
}
return result; /*0x10279cb8*/
}
