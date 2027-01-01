// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10279FE0
// address: 0x10279fe0
// end: 0x1027a4d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10279FE0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // cx
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned __int16 v7; // ax
__int16 v8; // ax
__int16 v9; // si
int v10; // ecx

result = a1; /*0x10279fe0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 )
{
byte_10AB5410 = 1; /*0x1027a43c*/
sub_10279F90(); /*0x1027a443*/
word_10AB5116 = 328; /*0x1027a46e*/
word_10AB5110 = 328; /*0x1027a474*/
word_10AB5106 = 0x8000; /*0x1027a487*/
word_10AB5100 = (unsigned int)dword_10AB50B4 < 6 ? 0x7FFF : -21888;
word_10AB5102 = (unsigned int)dword_10AB50B4 < 6 ? 0 : 21824;
word_10AB5190 = 0x7FFF; /*0x1027a49e*/
word_10AB510C = 1352; /*0x1027a4a7*/
word_10AB5112 = 1352; /*0x1027a4ad*/
sub_10279FE0(a1: 0); /*0x1027a4b3*/
sub_10279FE0(a1: 1); /*0x1027a4ba*/
sub_10279FE0(a1: 2); /*0x1027a4c1*/
result = sub_10279FE0(a1: 3); /*0x1027a4c8*/
byte_10AB5410 = 0; /*0x1027a4d0*/
}
}
else
{
while ( result == 14 ) /*0x10279ff7*/
{
LABEL_6:
if ( word_10AB53CA[0] > 1u ) /*0x1027a021*/
word_10AB53CA[0] = 1; /*0x1027a023*/
if ( (unsigned __int16)sub_10146950(a1: word_107445E0[(unsigned __int16)word_10AB53B4]) < 0x2BAu ) /*0x1027a04a*/
v2 = sub_10146950(a1: word_107445E0[(unsigned __int16)word_10AB53B4]); /*0x1027a065*/
else
v2 = 698; /*0x1027a04c*/
word_10AB5116 = 8 * v2 + 8; /*0x1027a07d*/
word_10AB5110 = 8 * v2 + 528; /*0x1027a08f*/
if ( word_10AB53CA[0] != 0 ) /*0x1027a09f*/
{
word_10AB5194 = 0x7FFF; /*0x1027a0d9*/
word_10AB5196 = 0; /*0x1027a0e3*/
v3 = 1; /*0x1027a0ed*/
}
else
{
word_10AB5194 = 0x4000; /*0x1027a0ad*/
word_10AB5196 = 0x4000; /*0x1027a0bc*/
v3 = -1023; /*0x1027a0c4*/
}
word_10AB510C = 8 * (v3 + v2); /*0x1027a102*/
word_10AB5112 = word_10AB510C + 520; /*0x1027a11f*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_10746618); /*0x1027a127*/
sub_10275200(a1: 4u, a2: (unsigned __int8 *)&dword_107465E8); /*0x1027a133*/
sub_10279FE0(a1: 5); /*0x1027a13a*/
sub_10279FE0(a1: 7); /*0x1027a141*/
sub_10279FE0(a1: 10); /*0x1027a148*/
result = 9; /*0x1027a150*/
}
switch ( result ) /*0x1027a002*/
{
case 0: /*0x1027a002*/
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x1027a206*/
word_10AB53AE = 127; /*0x1027a208*/
return sub_1027E440(a1: word_10AB53AE, a2: &unk_10746505, a3: &unk_10746505); /*0x1027a22c*/
case 1: /*0x1027a002*/
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x1027a235*/
word_10AB53B0 = 127; /*0x1027a237*/
v4 = (unsigned __int8)(2 * word_10AB53B0) << 7; /*0x1027a24b*/
v5 = 8 * (v4 / 127); /*0x1027a261*/
LOWORD(v6) = 2048; /*0x1027a269*/
if ( (__int16)v5 <= 2048 ) /*0x1027a26e*/
v6 = 8 * (v4 / 127); /*0x1027a270*/
word_10AB510A = v6; /*0x1027a285*/
word_10AB5104 = v6; /*0x1027a28f*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074651C); /*0x1027a297*/
result = dword_10AB50B4; /*0x1027a29c*/
if ( (unsigned int)dword_10AB50B4 >= 6 ) /*0x1027a2a7*/
{
if ( (__int16)v5 > 2048 ) /*0x1027a2b2*/
LOWORD(v5) = 2048; /*0x1027a2b4*/
word_10AB510E = v5; /*0x1027a2c7*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074651E); /*0x1027a2cf*/
}
return result; /*0x1027a2d8*/
case 2: /*0x1027a002*/
LOWORD(result) = word_10AB53B2; /*0x1027a2d9*/
if ( word_10AB53B2 != 0 ) /*0x1027a2e3*/
{
if ( (unsigned __int16)word_10AB53B2 <= 0x7Fu ) /*0x1027a2ef*/
goto LABEL_35; /*0x1027a2ef*/
result = 127; /*0x1027a2f3*/
}
else
{
LOWORD(result) = 1; /*0x1027a2e5*/
}
word_10AB53B2 = result; /*0x1027a2f7*/
LABEL_35:
word_10AB5192 = sub_1021E480(a1: result); /*0x1027a2fd*/
word_10AB5198 = word_10AB5192; /*0x1027a31f*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_107465F8); /*0x1027a330*/
case 3: /*0x1027a002*/
if ( (unsigned __int16)word_10AB53B4 > 0x68u ) /*0x1027a010*/
word_10AB53B4 = 104; /*0x1027a012*/
goto LABEL_6; /*0x1027a012*/
case 5: /*0x1027a002*/
case 6: /*0x1027a002*/
sub_1027E610(a1: 1, a2: 5); /*0x1027a15e*/
return sub_1027DC80( /*0x1027a184*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: &unk_10746420,
a7: "327");
case 7: /*0x1027a002*/
case 8: /*0x1027a002*/
sub_1027E610(a1: 0, a2: 7); /*0x1027a192*/
return sub_1027DC80( /*0x1027a1c2*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: &unk_10746424,
a7: "65:");
case 9: /*0x1027a002*/
v7 = dword_10AB53C0; /*0x1027a331*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x1027a33b*/
{
if ( (unsigned __int16)dword_10AB53C0 <= 0x7Fu ) /*0x1027a347*/
goto LABEL_41; /*0x1027a347*/
v7 = 127; /*0x1027a349*/
}
else
{
v7 = 1; /*0x1027a33d*/
}
LOWORD(dword_10AB53C0) = v7; /*0x1027a34d*/
LABEL_41:
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x1027a35a*/
{
v8 = 0; /*0x1027a35c*/
v9 = 0x4000; /*0x1027a35e*/
}
else
{
v10 = v7; /*0x1027a368*/
v8 = *(__int16 *)((char *)&unk_107444D0 - v10 * 2) >> 2; /*0x1027a37d*/
v9 = word_107443D0[v10] >> 2; /*0x1027a381*/
}
word_10AB518A = v8; /*0x1027a393*/
word_10AB5184 = v8; /*0x1027a39c*/
word_10AB518C = sub_1027F050(a1: v9); /*0x1027a3bc*/
word_10AB5186 = word_10AB518C; /*0x1027a3c6*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_10746624); /*0x1027a3ce*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_10746627); /*0x1027a3da*/
result = dword_10AB50B4; /*0x1027a3df*/
if ( (unsigned int)dword_10AB50B4 >= 6 ) /*0x1027a3ea*/
{
word_10AB518E = sub_1027F050(a1: v9); /*0x1027a409*/
word_10AB5188 = word_10AB518E; /*0x1027a413*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746626); /*0x1027a41b*/
result = sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746629); /*0x1027a427*/
}
break; /*0x1027a430*/
case 10: /*0x1027a002*/
case 11: /*0x1027a002*/
case 12: /*0x1027a002*/
sub_1027E610(a1: 2, a2: 10); /*0x1027a1c7*/
return sub_1027DC80( /*0x1027a1fd*/
a1: 2,
a2: 10,
a3: BYTE2(dword_10AB53C0),
a4: word_10AB53C4,
a5: word_10AB53C6,
a6: "1',/0",
a7: ">49<=");
default:
return result;
}
}
return result; /*0x1027a18d*/
}
