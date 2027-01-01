// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10277790
// address: 0x10277790
// end: 0x10277ac4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10277790(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
__int16 v6; // cx
__int16 v7; // ax
int v8; // eax

result = a1; /*0x10277790*/
switch ( a1 ) /*0x102777a0*/
{
case 0u: /*0x102777a0*/
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x1027782d*/
word_10AB53AE = 127; /*0x1027782f*/
return sub_1027E440(a1: word_10AB53AE, a2: &unk_1074650B, a3: &unk_1074650B); /*0x10277851*/
case 1u: /*0x102777a0*/
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x10277859*/
word_10AB53B0 = 127; /*0x1027785b*/
case 2u: /*0x102777a0*/
v2 = word_10AB53B2; /*0x10277862*/
if ( (unsigned __int16)word_10AB53B2 > 0x7Fu ) /*0x1027786b*/
{
v2 = 127; /*0x1027786d*/
word_10AB53B2 = 127; /*0x10277870*/
}
v3 = word_107440D0[v2]; /*0x1027787b*/
word_10AB511C = -v3; /*0x10277895*/
word_10AB5100 = (unsigned int)(unsigned __int16)word_10AB53B0 * (v3 + 0x8000) / 0x7F; /*0x102778c7*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746531); /*0x102778cf*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746525); /*0x102778e3*/
case 3u: /*0x102777a0*/
v4 = word_10AB53B4; /*0x102778e4*/
if ( (unsigned __int16)word_10AB53B4 > 0x78u ) /*0x102778ee*/
{
v4 = 120; /*0x102778f0*/
word_10AB53B4 = 120; /*0x102778f4*/
LABEL_15:
word_10AB5118 = -327680 / v4; /*0x102778fa*/
word_10AB5114 = -327680 / v4; /*0x10277921*/
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_10746600); /*0x10277931*/
}
if ( (unsigned __int16)word_10AB53B4 >= 0xAu ) /*0x10277936*/
{
if ( (unsigned __int16)word_10AB53B4 > 0xAu ) /*0x10277943*/
goto LABEL_15; /*0x10277943*/
}
else
{
word_10AB53B4 = 10; /*0x10277938*/
}
word_10AB5118 = 0x8000; /*0x1027795b*/
word_10AB5114 = 0x8000; /*0x10277965*/
result = sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_10746600); /*0x1027796d*/
break; /*0x10277975*/
case 5u: /*0x102777a0*/
case 6u: /*0x102777a0*/
sub_1027E610(a1: 1, a2: 5); /*0x102777bf*/
return sub_1027DC80( /*0x102777ed*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: &unk_10746458,
a7: "JIR");
case 7u: /*0x102777a0*/
case 8u: /*0x102777a0*/
sub_1027E610(a1: 0, a2: 7); /*0x102777f2*/
return sub_1027DC80( /*0x10277820*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: &unk_1074645C,
a7: "\\[>");
case 9u: /*0x102777a0*/
v5 = dword_10AB53C0; /*0x10277976*/
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x10277980*/
{
if ( (unsigned __int16)dword_10AB53C0 <= 0x7Fu ) /*0x10277990*/
goto LABEL_25; /*0x10277990*/
v5 = 127; /*0x10277992*/
}
else
{
v5 = 1; /*0x10277982*/
}
LOWORD(dword_10AB53C0) = v5; /*0x10277995*/
LABEL_25:
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x102779a2*/
{
v6 = 0; /*0x102779a4*/
v7 = 0x4000; /*0x102779a6*/
}
else
{
v8 = v5; /*0x102779b0*/
v6 = *(__int16 *)((char *)&unk_107444D0 - v8 * 2) >> 2; /*0x102779c3*/
v7 = word_107443D0[v8] >> 2; /*0x102779c7*/
}
word_10AB5152 = v6; /*0x102779d2*/
word_10AB514E = v6; /*0x102779e2*/
word_10AB516A = sub_1027F050(a1: v7); /*0x10277a02*/
word_10AB5166 = word_10AB516A; /*0x10277a0c*/
return sub_10275200(a1: 4u, a2: (unsigned __int8 *)&byte_10746646); /*0x10277a1c*/
case 0xFFu: /*0x102777a0*/
byte_10AB5410 = 1; /*0x10277a1d*/
sub_10277710(); /*0x10277a24*/
word_10AB5104 = 0x2000; /*0x10277a33*/
word_10AB5102 = 0x2000; /*0x10277a39*/
word_10AB5124 = 0x8000; /*0x10277a46*/
word_10AB5120 = 0x8000; /*0x10277a4d*/
word_10AB515A = 0x7FFF; /*0x10277a54*/
word_10AB5156 = 0x7FFF; /*0x10277a5a*/
word_10AB5146 = 0x7FFF; /*0x10277a60*/
word_10AB5142 = 0x7FFF; /*0x10277a66*/
word_10AB510C = 0x7FFF; /*0x10277a6c*/
word_10AB510A = 0; /*0x10277a72*/
word_10AB517E = 0x7FFF; /*0x10277a7b*/
word_10AB517C = 0; /*0x10277a81*/
word_10AB5194 = 0x8000; /*0x10277a8a*/
sub_10277790(a1: 0); /*0x10277a91*/
sub_10277790(a1: 1); /*0x10277a98*/
sub_10277790(a1: 3); /*0x10277a9f*/
sub_10277790(a1: 5); /*0x10277aa6*/
sub_10277790(a1: 7); /*0x10277aad*/
result = sub_10277790(a1: 9); /*0x10277ab4*/
byte_10AB5410 = 0; /*0x10277abc*/
break;
default:
return result;
}
return result; /*0x102777ed*/
}
