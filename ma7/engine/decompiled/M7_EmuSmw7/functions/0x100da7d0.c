// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DA7D0
// address: 0x100da7d0
// end: 0x100dabb0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DA7D0(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // cx
__int16 v6; // ax
__int16 v7; // cx

result = a1; /*0x100da7d0*/
while ( 2 ) /*0x100da7e5*/
{
if ( result == 255 ) /*0x100da7e5*/
{
byte_1099A4B8 = 1; /*0x100dab53*/
sub_100DA250(); /*0x100dab5a*/
word_1099A1AE = 0x8000; /*0x100dab66*/
word_1099A238 = 0x7FFF; /*0x100dab6f*/
word_1099A23C = 0x7FFF; /*0x100dab75*/
word_1099A3D8 = 2; /*0x100dab7b*/
sub_100DA7D0(a1: 0); /*0x100dab84*/
sub_100DA7D0(a1: 1); /*0x100dab8b*/
sub_100DA7D0(a1: 2); /*0x100dab92*/
sub_100DA7D0(a1: 3); /*0x100dab99*/
result = sub_100DA7D0(a1: 13); /*0x100daba0*/
byte_1099A4B8 = 0; /*0x100daba5*/
}
else
{
switch ( result ) /*0x100da7f4*/
{
case 0: /*0x100da7f4*/
goto LABEL_13;
case 1: /*0x100da7f4*/
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100da993*/
word_1099A458 = 127; /*0x100da995*/
v4 = 16 * (((unsigned __int8)word_1099A458 << 7) / 127); /*0x100da9bd*/
if ( (__int16)v4 > 2048 ) /*0x100da9c4*/
LOWORD(v4) = 2048; /*0x100da9c6*/
word_1099A1B2 = v4; /*0x100da9de*/
word_1099A1AC = v4; /*0x100da9e8*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104163EC); /*0x100da9f8*/
case 2: /*0x100da7f4*/
LOWORD(result) = word_1099A45A; /*0x100daa3b*/
if ( word_1099A45A != 0 ) /*0x100daa45*/
{
if ( (unsigned __int16)word_1099A45A <= 0x7Fu ) /*0x100daa51*/
goto LABEL_31; /*0x100daa51*/
result = 127; /*0x100daa55*/
}
else
{
LOWORD(result) = 1; /*0x100daa47*/
}
word_1099A45A = result; /*0x100daa59*/
LABEL_31:
word_1099A23A = sub_10146940(a1: result); /*0x100daa5f*/
word_1099A240 = word_1099A23A; /*0x100daa81*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104164C8); /*0x100daa91*/
case 3: /*0x100da7f4*/
v2 = word_1099A45C; /*0x100da7fb*/
if ( (unsigned __int16)word_1099A45C > 0x68u ) /*0x100da805*/
{
v2 = 104; /*0x100da807*/
word_1099A45C = 104; /*0x100da80b*/
}
if ( (unsigned __int16)sub_10146950(a1: word_10414250[v2]) < 0x2FBu ) /*0x100da82b*/
v3 = sub_10146950(a1: word_10414250[(unsigned __int16)word_1099A45C]); /*0x100da846*/
else
v3 = 763; /*0x100da82d*/
word_1099A1BE = 8 * v3 + 8; /*0x100da861*/
word_1099A1B8 = 8 * v3 + 8; /*0x100da870*/
word_1099A1B4 = 8 * v3 + 8; /*0x100da884*/
word_1099A1BA = 8 * v3 + 8; /*0x100da88e*/
sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&dword_104164B8); /*0x100da896*/
sub_100DA7D0(a1: 5); /*0x100da89d*/
sub_100DA7D0(a1: 7); /*0x100da8a4*/
sub_100DA7D0(a1: 10); /*0x100da8ab*/
result = 9; /*0x100da8b3*/
continue; /*0x100da8b8*/
case 5: /*0x100da7f4*/
case 6: /*0x100da7f4*/
sub_100DE8D0(a1: 1, a2: 5); /*0x100da8c1*/
return sub_100DDF40( /*0x100da8ef*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: &unk_104162F0,
a7: "327");
case 7: /*0x100da7f4*/
case 8: /*0x100da7f4*/
sub_100DE8D0(a1: 0, a2: 7); /*0x100da8f4*/
return sub_100DDF40( /*0x100da923*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: &unk_104162F4,
a7: "65:");
case 9: /*0x100da7f4*/
v5 = dword_1099A468; /*0x100daa92*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100daa9d*/
{
if ( (unsigned __int16)dword_1099A468 <= 0x7Fu ) /*0x100daaa9*/
goto LABEL_37; /*0x100daaa9*/
v5 = 127; /*0x100daaab*/
}
else
{
v5 = 1; /*0x100daa9f*/
}
LOWORD(dword_1099A468) = v5; /*0x100daaaf*/
LABEL_37:
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100daabf*/
v6 = 0; /*0x100daac1*/
else
v6 = *((__int16 *)&unk_10414140 - v5) >> 2; /*0x100daad5*/
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100daadd*/
v7 = 0x4000; /*0x100daadf*/
else
v7 = word_10414040[v5] >> 2; /*0x100daaf1*/
word_1099A232 = v6; /*0x100daafc*/
word_1099A22C = v6; /*0x100dab0c*/
word_1099A234 = sub_100DF310(a1: v7); /*0x100dab2c*/
word_1099A22E = word_1099A234; /*0x100dab36*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104164F4); /*0x100dab3e*/
result = sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_104164F7); /*0x100dab4a*/
break; /*0x100dab52*/
case 10: /*0x100da7f4*/
case 11: /*0x100da7f4*/
case 12: /*0x100da7f4*/
sub_100DE8D0(a1: 2, a2: 10); /*0x100da928*/
sub_100DDF40( /*0x100da955*/
a1: 2,
a2: 10,
a3: BYTE2(dword_1099A468),
a4: word_1099A46C,
a5: word_1099A46E,
a6: "1',/0",
a7: ">49<=");
LABEL_13:
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100da965*/
word_1099A456 = 127; /*0x100da967*/
return sub_100DE700(a1: word_1099A456, a2: &unk_104163D5, a3: &unk_104163D5); /*0x100da98a*/
case 13: /*0x100da7f4*/
if ( (unsigned __int16)word_1099A470 >= 4u ) /*0x100daa03*/
{
if ( (unsigned __int16)word_1099A470 > 0x7Cu ) /*0x100daa14*/
word_1099A470 = 124; /*0x100daa16*/
}
else
{
word_1099A470 = 4; /*0x100daa05*/
}
return sub_100DE760(a1: word_1099A470, a2: &unk_104163E0, a3: &unk_104163E0); /*0x100daa3a*/
default:
return result;
}
}
return result; /*0x100da8ef*/
}
}
