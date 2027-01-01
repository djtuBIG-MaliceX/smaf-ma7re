// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D9F20
// address: 0x100d9f20
// end: 0x100da183
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D9F20(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // ax
__int16 v6; // cx
int v7; // ecx

result = a1; /*0x100d9f20*/
switch ( a1 ) /*0x100d9f30*/
{
case 0u: /*0x100d9f30*/
v2 = word_1099A456; /*0x100d9fac*/
if ( (unsigned __int16)word_1099A456 > 0x6Cu ) /*0x100d9fb6*/
{
v2 = 108; /*0x100d9fb8*/
word_1099A456 = 108; /*0x100d9fbc*/
}
v3 = sub_10146950(a1: word_10414250[v2]); /*0x100d9fd0*/
if ( (unsigned __int16)v3 >= 0x3FEu ) /*0x100d9fdc*/
v3 = 1022; /*0x100d9fde*/
word_1099A206 = 8 * v3 + 8; /*0x100d9ff1*/
word_1099A1E4 = 8 * v3 + 8; /*0x100d9ff7*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&unk_104164BC); /*0x100da005*/
case 1u: /*0x100d9f30*/
if ( (unsigned __int16)word_1099A458 > 1u ) /*0x100da00e*/
word_1099A458 = 1; /*0x100da010*/
goto LABEL_12; /*0x100da010*/
case 5u: /*0x100d9f30*/
case 6u: /*0x100d9f30*/
sub_100DE8D0(a1: 1, a2: 5); /*0x100d9f4a*/
return sub_100DDF40( /*0x100d9f78*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: &unk_10416300,
a7: "YX]");
case 7u: /*0x100d9f30*/
case 8u: /*0x100d9f30*/
sub_100DE8D0(a1: 0, a2: 7); /*0x100d9f7d*/
return sub_100DDF40( /*0x100d9fab*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: &unk_10416304,
a7: "cbg");
case 9u: /*0x100d9f30*/
LABEL_12:
v4 = dword_1099A468; /*0x100da019*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100da023*/
{
if ( (unsigned __int16)dword_1099A468 <= 0x7Fu ) /*0x100da02f*/
goto LABEL_17; /*0x100da02f*/
v4 = 127; /*0x100da031*/
}
else
{
v4 = 1; /*0x100da025*/
}
LOWORD(dword_1099A468) = v4; /*0x100da035*/
LABEL_17:
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100da042*/
{
v5 = 0; /*0x100da044*/
v6 = 0x4000; /*0x100da046*/
}
else
{
v7 = v4; /*0x100da050*/
v5 = *(__int16 *)((char *)&unk_10414140 - v7 * 2) >> 2; /*0x100da063*/
v6 = word_10414040[v7] >> 2; /*0x100da067*/
}
word_1099A21A = v5; /*0x100da072*/
word_1099A1EA = v5; /*0x100da082*/
word_1099A216 = sub_100DF310(a1: v6); /*0x100da09d*/
word_1099A1E6 = word_1099A216; /*0x100da0a5*/
if ( word_1099A458 != 0 ) /*0x100da0bd*/
goto LABEL_23; /*0x100da0bd*/
if ( (word_1099A216 & 0x8000) == 0 ) /*0x100da0c7*/
{
word_1099A216 = -word_1099A216; /*0x100da0d8*/
LABEL_23:
if ( word_1099A458 == 1 && (word_1099A1E6 & 0x8000) == 0 ) /*0x100da0f3*/
word_1099A1E6 = -word_1099A1E6; /*0x100da103*/
}
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FC); /*0x100da112*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FF); /*0x100da11e*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FD); /*0x100da12a*/
result = sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416500); /*0x100da136*/
break; /*0x100da13e*/
case 0xFFu: /*0x100d9f30*/
byte_1099A4B8 = 1; /*0x100da13f*/
sub_100D9590(); /*0x100da146*/
word_1099A250 = 0x4000; /*0x100da152*/
word_1099A24E = 0x4000; /*0x100da158*/
sub_100D9F20(a1: 0); /*0x100da15e*/
sub_100D9F20(a1: 1); /*0x100da165*/
sub_100D9F20(a1: 5); /*0x100da16c*/
result = sub_100D9F20(a1: 7); /*0x100da173*/
byte_1099A4B8 = 0; /*0x100da17b*/
break;
default:
return result;
}
return result; /*0x100d9f78*/
}
