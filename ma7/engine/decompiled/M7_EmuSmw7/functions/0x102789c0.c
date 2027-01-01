// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102789C0
// address: 0x102789c0
// end: 0x10278cca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102789C0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
int v3; // ebx
__int16 v4; // ax
int v5; // ebx

result = a1; /*0x102789c0*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_1027E610(a1: 2, a2: 1); /*0x10278a92*/
return sub_1027DC80( /*0x10278ac8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10AB53B0,
a4: word_10AB53B2,
a5: word_10AB53B4,
a6: "-!*+,",
a7: "-!*+,");
case 4u:
goto LABEL_18;
case 5u:
if ( (unsigned __int16)word_10AB53B8 <= 0x28u ) /*0x102789f1*/
{
if ( (unsigned __int16)word_10AB53B8 < 8u ) /*0x10278a02*/
word_10AB53B8 = 8; /*0x10278a04*/
}
else
{
word_10AB53B8 = 40; /*0x102789f3*/
}
LABEL_7:
v2 = word_10AB53AE; /*0x10278a0d*/
if ( (unsigned __int16)word_10AB53AE <= 0x4Cu ) /*0x10278a17*/
{
if ( (unsigned __int16)word_10AB53AE >= 0x34u ) /*0x10278a23*/
goto LABEL_12; /*0x10278a23*/
v2 = 52; /*0x10278a25*/
}
else
{
v2 = 76; /*0x10278a19*/
}
word_10AB53AE = v2; /*0x10278a29*/
LABEL_12:
v3 = (v2 - 64) / 2; /*0x10278a2f*/
sub_1027DC80(a1: 0, a2: 2, a3: (unsigned __int8)word_10AB53B8, a4: v3 + 64, a5: 0, a6: "('&", a7: "('&"); /*0x10278a5c*/
return sub_1027DC80( /*0x10278a8d*/
a1: 0,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53AE - v3,
a5: 0,
a6: "0/1",
a7: "0/1");
case 6u:
if ( (unsigned __int16)word_10AB53BA <= 0x3Au ) /*0x10278ad3*/
{
if ( (unsigned __int16)word_10AB53BA < 0x1Cu ) /*0x10278ae4*/
word_10AB53BA = 28; /*0x10278ae6*/
}
else
{
word_10AB53BA = 58; /*0x10278ad5*/
}
LABEL_18:
v4 = word_10AB53B6; /*0x10278aef*/
if ( (unsigned __int16)word_10AB53B6 <= 0x4Cu ) /*0x10278af9*/
{
if ( (unsigned __int16)word_10AB53B6 >= 0x34u ) /*0x10278b05*/
goto LABEL_23; /*0x10278b05*/
v4 = 52; /*0x10278b07*/
}
else
{
v4 = 76; /*0x10278afb*/
}
word_10AB53B6 = v4; /*0x10278b0b*/
LABEL_23:
v5 = (v4 - 64) / 2; /*0x10278b11*/
sub_1027DC80( /*0x10278b3f*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BA,
a4: v5 + 64,
a5: 0,
a6: asc_10746450,
a7: asc_10746450);
result = sub_1027DC80( /*0x10278b67*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BA,
a4: word_10AB53B6 - v5,
a5: 0,
a6: "328",
a7: "328");
break; /*0x10278b70*/
case 9u:
word_10AB516A = (dword_10AB53FE & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10AB5166 = word_10AB516A; /*0x10278ba2*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&dword_1074663E); /*0x10278bb3*/
case 0xFFu:
word_10AB5136 = 0x4000; /*0x10278bbe*/
word_10AB5114 = 0x4000; /*0x10278bc4*/
word_10AB5112 = 0x4000; /*0x10278bca*/
word_10AB5100 = 0x4000; /*0x10278bd0*/
word_10AB50F6 = 0x4000; /*0x10278bd6*/
word_10AB50F4 = 0x4000; /*0x10278bdc*/
word_10AB5102 = 0x2000; /*0x10278be7*/
word_10AB51A0 = 0x2000; /*0x10278bed*/
word_10AB5196 = 0x2000; /*0x10278bf3*/
word_10AB518C = 0x2000; /*0x10278bf9*/
word_10AB5182 = 0x2000; /*0x10278bff*/
word_10AB5178 = 0x2000; /*0x10278c05*/
word_10AB516C = 0x2000; /*0x10278c0b*/
word_10AB515E = 0x2000; /*0x10278c11*/
word_10AB5152 = 0x2000; /*0x10278c17*/
word_10AB5148 = 0x2000; /*0x10278c1d*/
word_10AB513C = 0x2000; /*0x10278c23*/
word_10AB5150 = 0x7FFF; /*0x10278c2b*/
word_10AB5140 = 0x7FFF; /*0x10278c32*/
word_10AB5118 = 0x7FFF; /*0x10278c39*/
word_10AB50FE = 0x7FFF; /*0x10278c40*/
word_10AB50F8 = 0x7FFF; /*0x10278c47*/
byte_10AB5410 = 1; /*0x10278c54*/
word_10AB510A = -16384; /*0x10278c5b*/
word_10AB5104 = 0; /*0x10278c64*/
word_10AB5106 = 0; /*0x10278c6a*/
word_10AB5108 = 0; /*0x10278c70*/
word_10AB5138 = 0; /*0x10278c76*/
word_10AB513A = 0; /*0x10278c7c*/
word_10AB5142 = 128; /*0x10278c82*/
word_10AB5144 = 0; /*0x10278c8b*/
word_10AB5146 = 0; /*0x10278c91*/
word_10AB5120 = 4096; /*0x10278c97*/
word_10AB512A = 4096; /*0x10278c9e*/
sub_102789C0(a1: 0); /*0x10278ca5*/
sub_102789C0(a1: 1); /*0x10278cac*/
sub_102789C0(a1: 4); /*0x10278cb3*/
result = sub_102789C0(a1: 9); /*0x10278cba*/
byte_10AB5410 = 0; /*0x10278cc2*/
break;
default:
return result;
}
return result; /*0x10278a8d*/
}
