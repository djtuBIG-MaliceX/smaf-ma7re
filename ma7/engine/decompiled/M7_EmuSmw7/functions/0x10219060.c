// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10219060
// address: 0x10219060
// end: 0x102192c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10219060(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // ax
__int16 v6; // cx
int v7; // ecx

result = a1; /*0x10219060*/
switch ( a1 ) /*0x10219070*/
{
case 0u: /*0x10219070*/
v2 = word_10A75246; /*0x102190ec*/
if ( (unsigned __int16)word_10A75246 > 0x6Cu ) /*0x102190f6*/
{
v2 = 108; /*0x102190f8*/
word_10A75246 = 108; /*0x102190fc*/
}
v3 = sub_10146950(a1: word_1067BA18[v2]); /*0x10219110*/
if ( (unsigned __int16)v3 >= 0x3FEu ) /*0x1021911c*/
v3 = 1022; /*0x1021911e*/
word_10A74FF6 = 8 * v3 + 8; /*0x10219131*/
word_10A74FD4 = 8 * v3 + 8; /*0x10219137*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&unk_1067DC84); /*0x10219145*/
case 1u: /*0x10219070*/
if ( (unsigned __int16)word_10A75248 > 1u ) /*0x1021914e*/
word_10A75248 = 1; /*0x10219150*/
goto LABEL_12; /*0x10219150*/
case 5u: /*0x10219070*/
case 6u: /*0x10219070*/
sub_1021DA40(a1: 1, a2: 5); /*0x1021908a*/
return sub_1021D0B0( /*0x102190b8*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: &unk_1067DAC8,
a7: "YX]");
case 7u: /*0x10219070*/
case 8u: /*0x10219070*/
sub_1021DA40(a1: 0, a2: 7); /*0x102190bd*/
return sub_1021D0B0( /*0x102190eb*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: &unk_1067DACC,
a7: "cbg");
case 9u: /*0x10219070*/
LABEL_12:
v4 = dword_10A75258; /*0x10219159*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x10219163*/
{
if ( (unsigned __int16)dword_10A75258 <= 0x7Fu ) /*0x1021916f*/
goto LABEL_17; /*0x1021916f*/
v4 = 127; /*0x10219171*/
}
else
{
v4 = 1; /*0x10219165*/
}
LOWORD(dword_10A75258) = v4; /*0x10219175*/
LABEL_17:
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10219182*/
{
v5 = 0; /*0x10219184*/
v6 = 0x4000; /*0x10219186*/
}
else
{
v7 = v4; /*0x10219190*/
v5 = *(__int16 *)((char *)&unk_1067B908 - v7 * 2) >> 2; /*0x102191a3*/
v6 = word_1067B808[v7] >> 2; /*0x102191a7*/
}
word_10A7500A = v5; /*0x102191b2*/
word_10A74FDA = v5; /*0x102191c2*/
word_10A75006 = sub_1021E490(a1: v6); /*0x102191dd*/
word_10A74FD6 = word_10A75006; /*0x102191e5*/
if ( word_10A75248 != 0 ) /*0x102191fd*/
goto LABEL_23; /*0x102191fd*/
if ( (word_10A75006 & 0x8000) == 0 ) /*0x10219207*/
{
word_10A75006 = -word_10A75006; /*0x10219218*/
LABEL_23:
if ( word_10A75248 == 1 && (word_10A74FD6 & 0x8000) == 0 ) /*0x10219233*/
word_10A74FD6 = -word_10A74FD6; /*0x10219243*/
}
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC4); /*0x10219252*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC7); /*0x1021925e*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC5); /*0x1021926a*/
result = sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC8); /*0x10219276*/
break; /*0x1021927e*/
case 0xFFu: /*0x10219070*/
byte_10A752A8 = 1; /*0x1021927f*/
sub_102186D0(); /*0x10219286*/
word_10A75040 = 0x4000; /*0x10219292*/
word_10A7503E = 0x4000; /*0x10219298*/
sub_10219060(a1: 0); /*0x1021929e*/
sub_10219060(a1: 1); /*0x102192a5*/
sub_10219060(a1: 5); /*0x102192ac*/
result = sub_10219060(a1: 7); /*0x102192b3*/
byte_10A752A8 = 0; /*0x102192bb*/
break;
default:
return result;
}
return result; /*0x102190b8*/
}
