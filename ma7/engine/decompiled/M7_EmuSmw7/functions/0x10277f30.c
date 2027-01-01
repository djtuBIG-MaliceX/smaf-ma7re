// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10277F30
// address: 0x10277f30
// end: 0x10278427
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10277F30(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
__int16 v4; // cx
__int16 v5; // si
int v6; // eax
unsigned __int16 v7; // cx
unsigned __int16 v8; // ax
int v9; // [esp+0h] [ebp-2Ch] BYREF
int v10; // [esp+4h] [ebp-28h]
int v11; // [esp+8h] [ebp-24h]
int v12; // [esp+Ch] [ebp-20h] BYREF
int v13; // [esp+10h] [ebp-1Ch]
int v14; // [esp+14h] [ebp-18h]
_WORD v15[4]; // [esp+18h] [ebp-14h] BYREF
unsigned __int8 v16[8]; // [esp+20h] [ebp-Ch] BYREF

result = a1; /*0x10277f3c*/
switch ( a1 ) /*0x10277f4e*/
{
case 0u: /*0x10277f4e*/
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x10277f70*/
word_10AB53AE = 127; /*0x10277f72*/
goto LABEL_5; /*0x10277f72*/
case 1u: /*0x10277f4e*/
case 2u: /*0x10277f4e*/
sub_1027E610(a1: 1, a2: 1); /*0x10277ff9*/
return sub_1027DC80( /*0x10278035*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B0,
a4: word_10AB53B2,
a5: 0,
a6: "328",
a7: "328");
case 3u: /*0x10277f4e*/
sub_1027E610(a1: 6, a2: 3); /*0x1027803a*/
return sub_1027DC80( /*0x10278070*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_10AB53B4,
a4: 64,
a5: 0,
a6: asc_10746450,
a7: asc_10746450);
case 4u: /*0x10277f4e*/
LABEL_5:
if ( (unsigned __int16)word_10AB53B6 > 0x7Fu ) /*0x10277f80*/
word_10AB53B6 = 127; /*0x10277f82*/
goto LABEL_7; /*0x10277f82*/
case 6u: /*0x10277f4e*/
case 7u: /*0x10277f4e*/
case 8u: /*0x10277f4e*/
sub_1027E610(a1: 2, a2: 6); /*0x10278075*/
return sub_1027DC80( /*0x102780b8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10AB53BA,
a4: word_10AB53BC,
a5: word_10AB53BE,
a6: "-!*+,",
a7: "-!*+,");
case 9u: /*0x10277f4e*/
v3 = dword_10AB53C0; /*0x102780b9*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x102780c3*/
{
if ( (unsigned __int16)dword_10AB53C0 > 0x7Fu ) /*0x102780d9*/
{
v3 = 127; /*0x102780db*/
LOWORD(dword_10AB53C0) = 127; /*0x102780de*/
}
}
else
{
v3 = 1; /*0x102780c5*/
LOWORD(dword_10AB53C0) = 1; /*0x102780c9*/
}
goto LABEL_21; /*0x102780cf*/
case 0xAu: /*0x10277f4e*/
if ( HIWORD(dword_10AB53C0) > 0x7Fu ) /*0x10277fd8*/
HIWORD(dword_10AB53C0) = 127; /*0x10277fda*/
return sub_10277E80(); /*0x10277ff4*/
case 0xBu: /*0x10277f4e*/
LABEL_7:
v2 = word_10AB53C4; /*0x10277f89*/
if ( (unsigned __int16)word_10AB53C4 > 1u ) /*0x10277f93*/
{
v2 = 1; /*0x10277f97*/
word_10AB53C4 = 1; /*0x10277f9b*/
}
return sub_10277DA0(a1: word_10AB53AE, a2: word_10AB53B6, a3: v2); /*0x10277fcb*/
case 0xCu: /*0x10277f4e*/
v3 = dword_10AB53C0; /*0x102780e6*/
LABEL_21:
v4 = word_10AB53C6; /*0x102780ec*/
if ( (unsigned __int16)word_10AB53C6 > 1u ) /*0x102780f7*/
{
v4 = 1; /*0x102780f9*/
word_10AB53C6 = 1; /*0x102780fd*/
}
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x1027810b*/
{
v5 = 0; /*0x10278112*/
word_10AB516A = sub_1027F050(a1: 4096); /*0x10278127*/
word_10AB5166 = word_10AB516A; /*0x1027812f*/
}
else
{
v6 = v3; /*0x1027813c*/
v5 = *(__int16 *)((char *)&unk_107444D0 - v6 * 2) >> 2; /*0x10278148*/
if ( v4 == 1 ) /*0x10278150*/
word_10AB516A = word_107443D0[v6] >> 2; /*0x1027816b*/
else
word_10AB516A = sub_1027F050(a1: word_107443D0[v6] >> 4); /*0x1027819c*/
word_10AB5166 = word_10AB516A; /*0x10278173*/
}
word_10AB5168 = v5; /*0x102781c2*/
word_10AB5164 = v5; /*0x102781cc*/
return sub_10275200(a1: 4u, a2: (unsigned __int8 *)&byte_1074663C); /*0x102781ea*/
case 0xDu: /*0x10277f4e*/
case 0xEu: /*0x10277f4e*/
v7 = word_10AB53C8; /*0x102781eb*/
if ( (unsigned __int16)word_10AB53C8 >= 0x43u ) /*0x102781f6*/
{
if ( (unsigned __int16)word_10AB53C8 <= 0x67u ) /*0x10278202*/
goto LABEL_35; /*0x10278202*/
v7 = 103; /*0x10278204*/
}
else
{
v7 = 67; /*0x102781f8*/
}
word_10AB53C8 = v7; /*0x10278208*/
LABEL_35:
v8 = word_10AB53CA[0]; /*0x1027820f*/
if ( word_10AB53CA[0] >= 0xAu ) /*0x1027821e*/
{
if ( word_10AB53CA[0] <= 0x7Fu ) /*0x10278229*/
goto LABEL_40; /*0x10278229*/
v8 = 127; /*0x1027822b*/
}
else
{
v8 = 10; /*0x10278220*/
}
word_10AB53CA[0] = v8; /*0x1027822e*/
LABEL_40:
qmemcpy(v16, "56:;<).", 7); /*0x10278234*/
v12 = 0; /*0x10278274*/
v9 = 0; /*0x10278278*/
v13 = 0; /*0x1027827c*/
v10 = 0; /*0x10278280*/
v14 = 0; /*0x10278284*/
v11 = 0; /*0x10278288*/
sub_1027C1E0(a1: v7 - 127, a2: v8, a3: &v12, a4: &v9, a5: v15, a6: 2); /*0x1027828c*/
word_10AB513A = v14; /*0x102782a0*/
word_10AB5138 = v13; /*0x102782ab*/
word_10AB5146 = v11; /*0x102782b7*/
word_10AB5142 = v9; /*0x102782c1*/
word_10AB5144 = v10; /*0x102782cd*/
word_10AB5120 = v15[0]; /*0x102782dc*/
word_10AB512A = v15[2]; /*0x102782e3*/
result = sub_10275200(a1: 7u, a2: v16); /*0x102782ea*/
break; /*0x10278300*/
case 0xFFu: /*0x10277f4e*/
word_10AB5136 = 0x4000; /*0x10278317*/
word_10AB5114 = 0x4000; /*0x1027831d*/
word_10AB5112 = 0x4000; /*0x10278323*/
word_10AB5100 = 0x4000; /*0x10278329*/
word_10AB50F6 = 0x4000; /*0x1027832f*/
word_10AB50F4 = 0x4000; /*0x10278335*/
word_10AB5102 = 0x4000; /*0x1027833b*/
byte_10AB5410 = 1; /*0x1027834e*/
word_10AB5150 = 0x7FFF; /*0x10278355*/
word_10AB5140 = 0x7FFF; /*0x1027835c*/
word_10AB5118 = 0x7FFF; /*0x10278363*/
word_10AB50FE = 0x7FFF; /*0x1027836a*/
word_10AB510A = -16384; /*0x10278371*/
word_10AB50FC = 0x7FFF; /*0x1027837a*/
word_10AB50FA = 0x7FFF; /*0x10278381*/
word_10AB5104 = 4080; /*0x10278388*/
word_10AB5106 = 1; /*0x10278391*/
word_10AB5108 = 16379; /*0x10278398*/
if ( dword_10AB50B4 == 1 ) /*0x102783a3*/
{
sub_1027DC80(a1: 0, a2: 1, a3: 0, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x102783a8*/
sub_1027DC80(a1: 0, a2: 0, a3: 54, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x102783bc*/
}
else
{
sub_1027DC80(a1: 0, a2: 1, a3: 8, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x102783c2*/
sub_1027DC80(a1: 0, a2: 0, a3: 44, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x102783d8*/
}
sub_10277F30(a1: 0); /*0x102783e1*/
sub_10277F30(a1: 1); /*0x102783e7*/
sub_10277F30(a1: 3); /*0x102783ee*/
sub_10277F30(a1: 6); /*0x102783f5*/
sub_10277F30(a1: 9); /*0x102783fc*/
sub_10277F30(a1: 10); /*0x10278403*/
result = sub_10277F30(a1: 13); /*0x1027840a*/
byte_10AB5410 = 0; /*0x10278412*/
break;
default:
return result;
}
return result; /*0x10277fbf*/
}
