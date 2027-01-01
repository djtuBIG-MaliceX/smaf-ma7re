// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10279A30
// address: 0x10279a30
// end: 0x10279c2d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10279A30(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
__int16 v4; // cx
int v5; // ecx

result = a1; /*0x10279a30*/
switch ( a1 ) /*0x10279a40*/
{
case 0u: /*0x10279a40*/
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x10279a62*/
word_10AB53AE = 127; /*0x10279a64*/
case 1u: /*0x10279a40*/
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x10279a72*/
word_10AB53B0 = 127; /*0x10279a74*/
sub_1027EB00(a1: 1, a2: &unk_10746534); /*0x10279a82*/
sub_1027EB00(a1: 1, a2: &unk_1074653C); /*0x10279a8e*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_10746508); /*0x10279aa2*/
case 5u: /*0x10279a40*/
sub_1027E610(a1: 5, a2: 5); /*0x10279aa7*/
return sub_1027DC80(a1: 1, a2: 1, a3: (unsigned __int8)word_10AB53B8, a4: 64, a5: 0, a6: &unk_10746430, a7: "YX]"); /*0x10279ace*/
case 6u: /*0x10279a40*/
sub_1027E610(a1: 6, a2: 6); /*0x10279ad3*/
return sub_1027DC80(a1: 1, a2: 0, a3: (unsigned __int8)word_10AB53BA, a4: 64, a5: 0, a6: &unk_10746434, a7: "cbg"); /*0x10279afb*/
case 9u: /*0x10279a40*/
v2 = dword_10AB53C0; /*0x10279afc*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x10279b06*/
{
if ( (unsigned __int16)dword_10AB53C0 <= 0x7Fu ) /*0x10279b16*/
goto LABEL_15; /*0x10279b16*/
v2 = 127; /*0x10279b18*/
}
else
{
v2 = 1; /*0x10279b08*/
}
LOWORD(dword_10AB53C0) = v2; /*0x10279b1b*/
LABEL_15:
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x10279b28*/
{
v3 = 0; /*0x10279b2a*/
v4 = 0x4000; /*0x10279b2c*/
}
else
{
v5 = v2; /*0x10279b36*/
v3 = *(__int16 *)((char *)&unk_107444D0 - v5 * 2) >> 2; /*0x10279b49*/
v4 = word_107443D0[v5] >> 2; /*0x10279b4d*/
}
word_10AB5172 = v3; /*0x10279b58*/
word_10AB5142 = v3; /*0x10279b68*/
word_10AB5170 = sub_1027F050(a1: v4); /*0x10279b88*/
word_10AB5140 = word_10AB5170; /*0x10279b92*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662C); /*0x10279b9a*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662F); /*0x10279ba6*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662E); /*0x10279bb2*/
result = sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746631); /*0x10279bbe*/
break; /*0x10279bc6*/
case 0xFFu: /*0x10279a40*/
byte_10AB5410 = 1; /*0x10279bc7*/
sub_102792D0(); /*0x10279bce*/
word_10AB5118 = 0x4000; /*0x10279bd8*/
word_10AB5106 = 0x4000; /*0x10279bde*/
word_10AB514E = 0x2000; /*0x10279be9*/
word_10AB5136 = 0x2000; /*0x10279bef*/
word_10AB5154 = 0x7FFF; /*0x10279bfc*/
word_10AB50FA = 0x7FFF; /*0x10279c02*/
sub_10279A30(a1: 0); /*0x10279c08*/
sub_10279A30(a1: 5); /*0x10279c0f*/
sub_10279A30(a1: 6); /*0x10279c16*/
result = sub_10279A30(a1: 9); /*0x10279c1d*/
byte_10AB5410 = 0; /*0x10279c25*/
break;
default:
return result;
}
return result; /*0x10279aa2*/
}
