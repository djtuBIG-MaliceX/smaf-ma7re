// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DA2A0
// address: 0x100da2a0
// end: 0x100da798
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DA2A0(unsigned __int8 a1)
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

result = a1; /*0x100da2a0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 )
{
byte_1099A4B8 = 1; /*0x100da6fc*/
sub_100DA250(); /*0x100da703*/
word_1099A1BE = 328; /*0x100da72e*/
word_1099A1B8 = 328; /*0x100da734*/
word_1099A1AE = 0x8000; /*0x100da747*/
word_1099A1A8 = (unsigned int)dword_1099A15C < 6 ? 0x7FFF : -21888;
word_1099A1AA = (unsigned int)dword_1099A15C < 6 ? 0 : 21824;
word_1099A238 = 0x7FFF; /*0x100da75e*/
word_1099A1B4 = 1352; /*0x100da767*/
word_1099A1BA = 1352; /*0x100da76d*/
sub_100DA2A0(a1: 0); /*0x100da773*/
sub_100DA2A0(a1: 1); /*0x100da77a*/
sub_100DA2A0(a1: 2); /*0x100da781*/
result = sub_100DA2A0(a1: 3); /*0x100da788*/
byte_1099A4B8 = 0; /*0x100da790*/
}
}
else
{
while ( result == 14 ) /*0x100da2b7*/
{
LABEL_6:
if ( word_1099A472[0] > 1u ) /*0x100da2e1*/
word_1099A472[0] = 1; /*0x100da2e3*/
if ( (unsigned __int16)sub_10146950(a1: word_10414250[(unsigned __int16)word_1099A45C]) < 0x2BAu ) /*0x100da30a*/
v2 = sub_10146950(a1: word_10414250[(unsigned __int16)word_1099A45C]); /*0x100da325*/
else
v2 = 698; /*0x100da30c*/
word_1099A1BE = 8 * v2 + 8; /*0x100da33d*/
word_1099A1B8 = 8 * v2 + 528; /*0x100da34f*/
if ( word_1099A472[0] != 0 ) /*0x100da35f*/
{
word_1099A23C = 0x7FFF; /*0x100da399*/
word_1099A23E = 0; /*0x100da3a3*/
v3 = 1; /*0x100da3ad*/
}
else
{
word_1099A23C = 0x4000; /*0x100da36d*/
word_1099A23E = 0x4000; /*0x100da37c*/
v3 = -1023; /*0x100da384*/
}
word_1099A1B4 = 8 * (v3 + v2); /*0x100da3c2*/
word_1099A1BA = word_1099A1B4 + 520; /*0x100da3df*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104164E8); /*0x100da3e7*/
sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&dword_104164B8); /*0x100da3f3*/
sub_100DA2A0(a1: 5); /*0x100da3fa*/
sub_100DA2A0(a1: 7); /*0x100da401*/
sub_100DA2A0(a1: 10); /*0x100da408*/
result = 9; /*0x100da410*/
}
switch ( result ) /*0x100da2c2*/
{
case 0: /*0x100da2c2*/
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100da4c6*/
word_1099A456 = 127; /*0x100da4c8*/
return sub_100DE700(a1: word_1099A456, a2: &unk_104163D5, a3: &unk_104163D5); /*0x100da4ec*/
case 1: /*0x100da2c2*/
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100da4f5*/
word_1099A458 = 127; /*0x100da4f7*/
v4 = (unsigned __int8)(2 * word_1099A458) << 7; /*0x100da50b*/
v5 = 8 * (v4 / 127); /*0x100da521*/
LOWORD(v6) = 2048; /*0x100da529*/
if ( (__int16)v5 <= 2048 ) /*0x100da52e*/
v6 = 8 * (v4 / 127); /*0x100da530*/
word_1099A1B2 = v6; /*0x100da545*/
word_1099A1AC = v6; /*0x100da54f*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104163EC); /*0x100da557*/
result = dword_1099A15C; /*0x100da55c*/
if ( (unsigned int)dword_1099A15C >= 6 ) /*0x100da567*/
{
if ( (__int16)v5 > 2048 ) /*0x100da572*/
LOWORD(v5) = 2048; /*0x100da574*/
word_1099A1B6 = v5; /*0x100da587*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104163EE); /*0x100da58f*/
}
return result; /*0x100da598*/
case 2: /*0x100da2c2*/
LOWORD(result) = word_1099A45A; /*0x100da599*/
if ( word_1099A45A != 0 ) /*0x100da5a3*/
{
if ( (unsigned __int16)word_1099A45A <= 0x7Fu ) /*0x100da5af*/
goto LABEL_35; /*0x100da5af*/
result = 127; /*0x100da5b3*/
}
else
{
LOWORD(result) = 1; /*0x100da5a5*/
}
word_1099A45A = result; /*0x100da5b7*/
LABEL_35:
word_1099A23A = sub_1021E480(a1: result); /*0x100da5bd*/
word_1099A240 = word_1099A23A; /*0x100da5df*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104164C8); /*0x100da5f0*/
case 3: /*0x100da2c2*/
if ( (unsigned __int16)word_1099A45C > 0x68u ) /*0x100da2d0*/
word_1099A45C = 104; /*0x100da2d2*/
goto LABEL_6; /*0x100da2d2*/
case 5: /*0x100da2c2*/
case 6: /*0x100da2c2*/
sub_100DE8D0(a1: 1, a2: 5); /*0x100da41e*/
return sub_100DDF40( /*0x100da444*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: &unk_104162F0,
a7: "327");
case 7: /*0x100da2c2*/
case 8: /*0x100da2c2*/
sub_100DE8D0(a1: 0, a2: 7); /*0x100da452*/
return sub_100DDF40( /*0x100da482*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: &unk_104162F4,
a7: "65:");
case 9: /*0x100da2c2*/
v7 = dword_1099A468; /*0x100da5f1*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100da5fb*/
{
if ( (unsigned __int16)dword_1099A468 <= 0x7Fu ) /*0x100da607*/
goto LABEL_41; /*0x100da607*/
v7 = 127; /*0x100da609*/
}
else
{
v7 = 1; /*0x100da5fd*/
}
LOWORD(dword_1099A468) = v7; /*0x100da60d*/
LABEL_41:
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100da61a*/
{
v8 = 0; /*0x100da61c*/
v9 = 0x4000; /*0x100da61e*/
}
else
{
v10 = v7; /*0x100da628*/
v8 = *(__int16 *)((char *)&unk_10414140 - v10 * 2) >> 2; /*0x100da63d*/
v9 = word_10414040[v10] >> 2; /*0x100da641*/
}
word_1099A232 = v8; /*0x100da653*/
word_1099A22C = v8; /*0x100da65c*/
word_1099A234 = sub_100DF310(a1: v9); /*0x100da67c*/
word_1099A22E = word_1099A234; /*0x100da686*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104164F4); /*0x100da68e*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104164F7); /*0x100da69a*/
result = dword_1099A15C; /*0x100da69f*/
if ( (unsigned int)dword_1099A15C >= 6 ) /*0x100da6aa*/
{
word_1099A236 = sub_100DF310(a1: v9); /*0x100da6c9*/
word_1099A230 = word_1099A236; /*0x100da6d3*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F6); /*0x100da6db*/
result = sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F9); /*0x100da6e7*/
}
break; /*0x100da6f0*/
case 10: /*0x100da2c2*/
case 11: /*0x100da2c2*/
case 12: /*0x100da2c2*/
sub_100DE8D0(a1: 2, a2: 10); /*0x100da487*/
return sub_100DDF40( /*0x100da4bd*/
a1: 2,
a2: 10,
a3: BYTE2(dword_1099A468),
a4: word_1099A46C,
a5: word_1099A46E,
a6: "1',/0",
a7: ">49<=");
default:
return result;
}
}
return result; /*0x100da44d*/
}
