// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D7A50
// address: 0x100d7a50
// end: 0x100d7d84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D7A50(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
__int16 v6; // cx
__int16 v7; // ax
int v8; // eax

result = a1; /*0x100d7a50*/
switch ( a1 ) /*0x100d7a60*/
{
case 0u: /*0x100d7a60*/
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d7aed*/
word_1099A456 = 127; /*0x100d7aef*/
return sub_100DE700(a1: word_1099A456, a2: &unk_104163DB, a3: &unk_104163DB); /*0x100d7b11*/
case 1u: /*0x100d7a60*/
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100d7b19*/
word_1099A458 = 127; /*0x100d7b1b*/
case 2u: /*0x100d7a60*/
v2 = word_1099A45A; /*0x100d7b22*/
if ( (unsigned __int16)word_1099A45A > 0x7Fu ) /*0x100d7b2b*/
{
v2 = 127; /*0x100d7b2d*/
word_1099A45A = 127; /*0x100d7b30*/
}
v3 = word_10413D40[v2]; /*0x100d7b3b*/
word_1099A1C4 = -v3; /*0x100d7b55*/
word_1099A1A8 = (unsigned int)(unsigned __int16)word_1099A458 * (v3 + 0x8000) / 0x7F; /*0x100d7b87*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416401); /*0x100d7b8f*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104163F5); /*0x100d7ba3*/
case 3u: /*0x100d7a60*/
v4 = word_1099A45C; /*0x100d7ba4*/
if ( (unsigned __int16)word_1099A45C > 0x78u ) /*0x100d7bae*/
{
v4 = 120; /*0x100d7bb0*/
word_1099A45C = 120; /*0x100d7bb4*/
LABEL_15:
word_1099A1C0 = -327680 / v4; /*0x100d7bba*/
word_1099A1BC = -327680 / v4; /*0x100d7be1*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104164D0); /*0x100d7bf1*/
}
if ( (unsigned __int16)word_1099A45C >= 0xAu ) /*0x100d7bf6*/
{
if ( (unsigned __int16)word_1099A45C > 0xAu ) /*0x100d7c03*/
goto LABEL_15; /*0x100d7c03*/
}
else
{
word_1099A45C = 10; /*0x100d7bf8*/
}
word_1099A1C0 = 0x8000; /*0x100d7c1b*/
word_1099A1BC = 0x8000; /*0x100d7c25*/
result = sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104164D0); /*0x100d7c2d*/
break; /*0x100d7c35*/
case 5u: /*0x100d7a60*/
case 6u: /*0x100d7a60*/
sub_100DE8D0(a1: 1, a2: 5); /*0x100d7a7f*/
return sub_100DDF40( /*0x100d7aad*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: &unk_10416328,
a7: "JIR");
case 7u: /*0x100d7a60*/
case 8u: /*0x100d7a60*/
sub_100DE8D0(a1: 0, a2: 7); /*0x100d7ab2*/
return sub_100DDF40( /*0x100d7ae0*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: &unk_1041632C,
a7: "\\[>");
case 9u: /*0x100d7a60*/
v5 = dword_1099A468; /*0x100d7c36*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d7c40*/
{
if ( (unsigned __int16)dword_1099A468 <= 0x7Fu ) /*0x100d7c50*/
goto LABEL_25; /*0x100d7c50*/
v5 = 127; /*0x100d7c52*/
}
else
{
v5 = 1; /*0x100d7c42*/
}
LOWORD(dword_1099A468) = v5; /*0x100d7c55*/
LABEL_25:
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100d7c62*/
{
v6 = 0; /*0x100d7c64*/
v7 = 0x4000; /*0x100d7c66*/
}
else
{
v8 = v5; /*0x100d7c70*/
v6 = *(__int16 *)((char *)&unk_10414140 - v8 * 2) >> 2; /*0x100d7c83*/
v7 = word_10414040[v8] >> 2; /*0x100d7c87*/
}
word_1099A1FA = v6; /*0x100d7c92*/
word_1099A1F6 = v6; /*0x100d7ca2*/
word_1099A212 = sub_100DF310(a1: v7); /*0x100d7cc2*/
word_1099A20E = word_1099A212; /*0x100d7ccc*/
return sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&byte_10416516); /*0x100d7cdc*/
case 0xFFu: /*0x100d7a60*/
byte_1099A4B8 = 1; /*0x100d7cdd*/
sub_100D79D0(); /*0x100d7ce4*/
word_1099A1AC = 0x2000; /*0x100d7cf3*/
word_1099A1AA = 0x2000; /*0x100d7cf9*/
word_1099A1CC = 0x8000; /*0x100d7d06*/
word_1099A1C8 = 0x8000; /*0x100d7d0d*/
word_1099A202 = 0x7FFF; /*0x100d7d14*/
word_1099A1FE = 0x7FFF; /*0x100d7d1a*/
word_1099A1EE = 0x7FFF; /*0x100d7d20*/
word_1099A1EA = 0x7FFF; /*0x100d7d26*/
word_1099A1B4 = 0x7FFF; /*0x100d7d2c*/
word_1099A1B2 = 0; /*0x100d7d32*/
word_1099A226 = 0x7FFF; /*0x100d7d3b*/
word_1099A224 = 0; /*0x100d7d41*/
word_1099A23C = 0x8000; /*0x100d7d4a*/
sub_100D7A50(a1: 0); /*0x100d7d51*/
sub_100D7A50(a1: 1); /*0x100d7d58*/
sub_100D7A50(a1: 3); /*0x100d7d5f*/
sub_100D7A50(a1: 5); /*0x100d7d66*/
sub_100D7A50(a1: 7); /*0x100d7d6d*/
result = sub_100D7A50(a1: 9); /*0x100d7d74*/
byte_1099A4B8 = 0; /*0x100d7d7c*/
break;
default:
return result;
}
return result; /*0x100d7aad*/
}
