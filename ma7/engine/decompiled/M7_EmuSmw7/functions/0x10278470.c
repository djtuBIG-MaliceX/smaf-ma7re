// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10278470
// address: 0x10278470
// end: 0x10278977
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10278470(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // cx
__int16 v6; // si
__int16 v7; // ax
int v8; // eax
unsigned __int16 v9; // cx
unsigned __int16 v10; // ax
int v11; // [esp+0h] [ebp-2Ch] BYREF
int v12; // [esp+4h] [ebp-28h]
int v13; // [esp+8h] [ebp-24h]
int v14; // [esp+Ch] [ebp-20h] BYREF
int v15; // [esp+10h] [ebp-1Ch]
int v16; // [esp+14h] [ebp-18h]
_WORD v17[4]; // [esp+18h] [ebp-14h] BYREF
unsigned __int8 v18[8]; // [esp+20h] [ebp-Ch] BYREF
char v19; // [esp+30h] [ebp+4h]

result = a1; /*0x1027847c*/
switch ( a1 ) /*0x1027848d*/
{
case 0u: /*0x1027848d*/
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x102784b0*/
word_10AB53AE = 127; /*0x102784b2*/
goto LABEL_5; /*0x102784b2*/
case 1u: /*0x1027848d*/
v3 = word_10AB53B0; /*0x10278535*/
if ( (unsigned __int16)word_10AB53B0 > 3u ) /*0x1027853f*/
{
v3 = 3; /*0x10278541*/
word_10AB53B0 = 3; /*0x10278545*/
}
sub_1027DC80( /*0x1027857d*/
a1: 0,
a2: byte_1074409C[13 * v3],
a3: (unsigned __int8)byte_1074409E[13 * v3],
a4: byte_1074409D[13 * v3] + 6,
a5: 0,
a6: "('&",
a7: "('&");
sub_1027DC80( /*0x102785b5*/
a1: 0,
a2: byte_1074409F[13 * (unsigned __int16)word_10AB53B0],
a3: (unsigned __int8)byte_107440A1[13 * (unsigned __int16)word_10AB53B0],
a4: byte_107440A0[13 * (unsigned __int16)word_10AB53B0] + 9,
a5: 0,
a6: "0/1",
a7: "0/1");
sub_1027DC80( /*0x102785eb*/
a1: 1,
a2: byte_107440A2[13 * (unsigned __int16)word_10AB53B0],
a3: (unsigned __int8)byte_107440A4[13 * (unsigned __int16)word_10AB53B0],
a4: byte_107440A3[13 * (unsigned __int16)word_10AB53B0],
a5: 0,
a6: "328",
a7: "328");
sub_1027DC80( /*0x1027862d*/
a1: 2,
a2: byte_107440A5[13 * (unsigned __int16)word_10AB53B0],
a3: (unsigned __int8)byte_107440A7[13 * (unsigned __int16)word_10AB53B0],
a4: byte_107440A6[13 * (unsigned __int16)word_10AB53B0],
a5: byte_107440A8[13 * (unsigned __int16)word_10AB53B0],
a6: "-!*+,",
a7: "-!*+,");
return sub_10278470(a1: 2); /*0x1027864a*/
case 2u: /*0x1027848d*/
sub_1027E610(a1: 6, a2: 2); /*0x1027864f*/
if ( word_10AB53B0 == 1 ) /*0x10278661*/
v19 = 56; /*0x10278663*/
else
v19 = (word_10AB53B0 != 3) + 63; /*0x10278673*/
return sub_1027DC80( /*0x102786ab*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_10AB53B2,
a4: v19,
a5: 0,
a6: asc_10746450,
a7: asc_10746450);
case 3u: /*0x1027848d*/
LABEL_5:
if ( (unsigned __int16)word_10AB53B4 > 0x7Fu ) /*0x102784c0*/
word_10AB53B4 = 127; /*0x102784c2*/
goto LABEL_7; /*0x102784c2*/
case 9u: /*0x1027848d*/
v4 = dword_10AB53C0; /*0x102786ac*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x102786b6*/
{
if ( (unsigned __int16)dword_10AB53C0 > 0x7Fu ) /*0x102786cc*/
{
v4 = 127; /*0x102786ce*/
LOWORD(dword_10AB53C0) = 127; /*0x102786d1*/
}
}
else
{
v4 = 1; /*0x102786b8*/
LOWORD(dword_10AB53C0) = 1; /*0x102786bc*/
}
goto LABEL_25; /*0x102786c2*/
case 0xAu: /*0x1027848d*/
if ( HIWORD(dword_10AB53C0) > 0x7Fu ) /*0x10278518*/
HIWORD(dword_10AB53C0) = 127; /*0x1027851a*/
return sub_10277E80(); /*0x10278534*/
case 0xBu: /*0x1027848d*/
LABEL_7:
v2 = word_10AB53C4; /*0x102784c9*/
if ( (unsigned __int16)word_10AB53C4 > 1u ) /*0x102784d3*/
{
v2 = 1; /*0x102784d7*/
word_10AB53C4 = 1; /*0x102784db*/
}
return sub_10277DA0(a1: word_10AB53AE, a2: word_10AB53B4, a3: v2); /*0x1027850b*/
case 0xCu: /*0x1027848d*/
v4 = dword_10AB53C0; /*0x102786d9*/
LABEL_25:
v5 = word_10AB53C6; /*0x102786df*/
if ( (unsigned __int16)word_10AB53C6 > 1u ) /*0x102786ea*/
{
v5 = 1; /*0x102786ec*/
word_10AB53C6 = 1; /*0x102786f0*/
}
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x102786fe*/
{
v6 = 0; /*0x10278700*/
v7 = sub_1027F050(a1: 4096); /*0x10278707*/
}
else
{
v8 = v4; /*0x1027870c*/
v6 = *(__int16 *)((char *)&unk_107444D0 - v8 * 2) >> 2; /*0x10278718*/
if ( v5 == 1 ) /*0x10278720*/
v7 = word_107443D0[v8] >> 2; /*0x10278729*/
else
v7 = sub_1027F050(a1: word_107443D0[v8] >> 4); /*0x1027873b*/
}
word_10AB516A = v7; /*0x10278751*/
word_10AB5166 = v7; /*0x10278760*/
word_10AB5168 = v6; /*0x10278774*/
word_10AB5164 = v6; /*0x1027877e*/
return sub_10275200(a1: 4u, a2: (unsigned __int8 *)&byte_1074663C); /*0x1027879c*/
case 0xDu: /*0x1027848d*/
case 0xEu: /*0x1027848d*/
v9 = word_10AB53C8; /*0x1027879d*/
if ( (unsigned __int16)word_10AB53C8 >= 0x43u ) /*0x102787a8*/
{
if ( (unsigned __int16)word_10AB53C8 <= 0x67u ) /*0x102787b4*/
goto LABEL_38; /*0x102787b4*/
v9 = 103; /*0x102787b6*/
}
else
{
v9 = 67; /*0x102787aa*/
}
word_10AB53C8 = v9; /*0x102787ba*/
LABEL_38:
v10 = word_10AB53CA[0]; /*0x102787c1*/
if ( word_10AB53CA[0] >= 0xAu ) /*0x102787d0*/
{
if ( word_10AB53CA[0] <= 0x7Fu ) /*0x102787db*/
goto LABEL_43; /*0x102787db*/
v10 = 127; /*0x102787dd*/
}
else
{
v10 = 10; /*0x102787d2*/
}
word_10AB53CA[0] = v10; /*0x102787e0*/
LABEL_43:
qmemcpy(v18, "56:;<).", 7); /*0x102787e6*/
v14 = 0; /*0x10278826*/
v11 = 0; /*0x1027882a*/
v15 = 0; /*0x1027882e*/
v12 = 0; /*0x10278832*/
v16 = 0; /*0x10278836*/
v13 = 0; /*0x1027883a*/
sub_1027C1E0(a1: v9 - 127, a2: v10, a3: &v14, a4: &v11, a5: v17, a6: 2); /*0x1027883e*/
word_10AB513A = v16; /*0x10278852*/
word_10AB5138 = v15; /*0x1027885d*/
word_10AB5146 = v13; /*0x10278869*/
word_10AB5142 = v11; /*0x10278873*/
word_10AB5144 = v12; /*0x1027887f*/
word_10AB5120 = v17[0]; /*0x1027888e*/
word_10AB512A = v17[2]; /*0x10278895*/
result = sub_10275200(a1: 7u, a2: v18); /*0x1027889c*/
break; /*0x102788b2*/
case 0xFFu: /*0x1027848d*/
byte_10AB5410 = 1; /*0x102788c0*/
word_10AB5150 = 0x7FFF; /*0x102788c7*/
word_10AB5140 = 0x7FFF; /*0x102788ce*/
word_10AB5118 = 0x7FFF; /*0x102788d5*/
word_10AB50FE = 0x7FFF; /*0x102788dc*/
word_10AB5136 = 0x4000; /*0x102788e3*/
word_10AB5114 = 0x4000; /*0x102788e9*/
word_10AB5112 = 0x4000; /*0x102788ef*/
word_10AB5100 = 0x4000; /*0x102788f5*/
word_10AB50F6 = 0x4000; /*0x102788fb*/
word_10AB50F4 = 0x4000; /*0x10278901*/
word_10AB510A = -16384; /*0x10278907*/
word_10AB5102 = 0x4000; /*0x10278910*/
word_10AB50FC = 0x7FFF; /*0x10278916*/
word_10AB50FA = 0x7FFF; /*0x1027891d*/
word_10AB5104 = 4080; /*0x10278924*/
word_10AB5106 = 1; /*0x1027892d*/
word_10AB5108 = 16379; /*0x10278936*/
sub_10278470(a1: 0); /*0x1027893f*/
sub_10278470(a1: 1); /*0x10278946*/
sub_10278470(a1: 9); /*0x1027894d*/
sub_10278470(a1: 10); /*0x10278954*/
result = sub_10277F30(a1: 0xDu); /*0x1027895b*/
byte_10AB5410 = 0; /*0x10278967*/
break;
default:
return result;
}
return result; /*0x102784ff*/
}
