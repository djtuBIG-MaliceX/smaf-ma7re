// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027A510
// address: 0x1027a510
// end: 0x1027a8f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027A510(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // cx
__int16 v6; // ax
__int16 v7; // cx

result = a1; /*0x1027a510*/
while ( 2 ) /*0x1027a525*/
{
if ( result == 255 ) /*0x1027a525*/
{
byte_10AB5410 = 1; /*0x1027a893*/
sub_10279F90(); /*0x1027a89a*/
word_10AB5106 = 0x8000; /*0x1027a8a6*/
word_10AB5190 = 0x7FFF; /*0x1027a8af*/
word_10AB5194 = 0x7FFF; /*0x1027a8b5*/
word_10AB5330 = 2; /*0x1027a8bb*/
sub_1027A510(a1: 0); /*0x1027a8c4*/
sub_1027A510(a1: 1); /*0x1027a8cb*/
sub_1027A510(a1: 2); /*0x1027a8d2*/
sub_1027A510(a1: 3); /*0x1027a8d9*/
result = sub_1027A510(a1: 13); /*0x1027a8e0*/
byte_10AB5410 = 0; /*0x1027a8e5*/
}
else
{
switch ( result ) /*0x1027a534*/
{
case 0: /*0x1027a534*/
goto LABEL_13;
case 1: /*0x1027a534*/
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x1027a6d3*/
word_10AB53B0 = 127; /*0x1027a6d5*/
v4 = 16 * (((unsigned __int8)word_10AB53B0 << 7) / 127); /*0x1027a6fd*/
if ( (__int16)v4 > 2048 ) /*0x1027a704*/
LOWORD(v4) = 2048; /*0x1027a706*/
word_10AB510A = v4; /*0x1027a71e*/
word_10AB5104 = v4; /*0x1027a728*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074651C); /*0x1027a738*/
case 2: /*0x1027a534*/
LOWORD(result) = word_10AB53B2; /*0x1027a77b*/
if ( word_10AB53B2 != 0 ) /*0x1027a785*/
{
if ( (unsigned __int16)word_10AB53B2 <= 0x7Fu ) /*0x1027a791*/
goto LABEL_31; /*0x1027a791*/
result = 127; /*0x1027a795*/
}
else
{
LOWORD(result) = 1; /*0x1027a787*/
}
word_10AB53B2 = result; /*0x1027a799*/
LABEL_31:
word_10AB5192 = sub_10146940(a1: result); /*0x1027a79f*/
word_10AB5198 = word_10AB5192; /*0x1027a7c1*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_107465F8); /*0x1027a7d1*/
case 3: /*0x1027a534*/
v2 = word_10AB53B4; /*0x1027a53b*/
if ( (unsigned __int16)word_10AB53B4 > 0x68u ) /*0x1027a545*/
{
v2 = 104; /*0x1027a547*/
word_10AB53B4 = 104; /*0x1027a54b*/
}
if ( (unsigned __int16)sub_10146950(a1: word_107445E0[v2]) < 0x2FBu ) /*0x1027a56b*/
v3 = sub_10146950(a1: word_107445E0[(unsigned __int16)word_10AB53B4]); /*0x1027a586*/
else
v3 = 763; /*0x1027a56d*/
word_10AB5116 = 8 * v3 + 8; /*0x1027a5a1*/
word_10AB5110 = 8 * v3 + 8; /*0x1027a5b0*/
word_10AB510C = 8 * v3 + 8; /*0x1027a5c4*/
word_10AB5112 = 8 * v3 + 8; /*0x1027a5ce*/
sub_10275200(a1: 4u, a2: (unsigned __int8 *)&dword_107465E8); /*0x1027a5d6*/
sub_1027A510(a1: 5); /*0x1027a5dd*/
sub_1027A510(a1: 7); /*0x1027a5e4*/
sub_1027A510(a1: 10); /*0x1027a5eb*/
result = 9; /*0x1027a5f3*/
continue; /*0x1027a5f8*/
case 5: /*0x1027a534*/
case 6: /*0x1027a534*/
sub_1027E610(a1: 1, a2: 5); /*0x1027a601*/
return sub_1027DC80( /*0x1027a62f*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: &unk_10746420,
a7: "327");
case 7: /*0x1027a534*/
case 8: /*0x1027a534*/
sub_1027E610(a1: 0, a2: 7); /*0x1027a634*/
return sub_1027DC80( /*0x1027a663*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: &unk_10746424,
a7: "65:");
case 9: /*0x1027a534*/
v5 = dword_10AB53C0; /*0x1027a7d2*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x1027a7dd*/
{
if ( (unsigned __int16)dword_10AB53C0 <= 0x7Fu ) /*0x1027a7e9*/
goto LABEL_37; /*0x1027a7e9*/
v5 = 127; /*0x1027a7eb*/
}
else
{
v5 = 1; /*0x1027a7df*/
}
LOWORD(dword_10AB53C0) = v5; /*0x1027a7ef*/
LABEL_37:
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x1027a7ff*/
v6 = 0; /*0x1027a801*/
else
v6 = *((__int16 *)&unk_107444D0 - v5) >> 2; /*0x1027a815*/
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x1027a81d*/
v7 = 0x4000; /*0x1027a81f*/
else
v7 = word_107443D0[v5] >> 2; /*0x1027a831*/
word_10AB518A = v6; /*0x1027a83c*/
word_10AB5184 = v6; /*0x1027a84c*/
word_10AB518C = sub_1027F050(a1: v7); /*0x1027a86c*/
word_10AB5186 = word_10AB518C; /*0x1027a876*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_10746624); /*0x1027a87e*/
result = sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_10746627); /*0x1027a88a*/
break; /*0x1027a892*/
case 10: /*0x1027a534*/
case 11: /*0x1027a534*/
case 12: /*0x1027a534*/
sub_1027E610(a1: 2, a2: 10); /*0x1027a668*/
sub_1027DC80( /*0x1027a695*/
a1: 2,
a2: 10,
a3: BYTE2(dword_10AB53C0),
a4: word_10AB53C4,
a5: word_10AB53C6,
a6: "1',/0",
a7: ">49<=");
LABEL_13:
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x1027a6a5*/
word_10AB53AE = 127; /*0x1027a6a7*/
return sub_1027E440(a1: word_10AB53AE, a2: &unk_10746505, a3: &unk_10746505); /*0x1027a6ca*/
case 13: /*0x1027a534*/
if ( (unsigned __int16)word_10AB53C8 >= 4u ) /*0x1027a743*/
{
if ( (unsigned __int16)word_10AB53C8 > 0x7Cu ) /*0x1027a754*/
word_10AB53C8 = 124; /*0x1027a756*/
}
else
{
word_10AB53C8 = 4; /*0x1027a745*/
}
return sub_1027E4A0(a1: word_10AB53C8, a2: &unk_10746510, a3: &unk_10746510); /*0x1027a77a*/
default:
return result;
}
}
return result; /*0x1027a62f*/
}
}
