// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013F080
// address: 0x1013f080
// end: 0x1013f3b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013F080(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
__int16 v6; // cx
__int16 v7; // ax
int v8; // eax

result = a1; /*0x1013f080*/
switch ( a1 ) /*0x1013f090*/
{
case 0u: /*0x1013f090*/
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x1013f11d*/
word_109DA6BE = 127; /*0x1013f11f*/
return sub_10145D30(a1: word_109DA6BE, a2: &unk_104E2FA3, a3: &unk_104E2FA3); /*0x1013f141*/
case 1u: /*0x1013f090*/
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x1013f149*/
word_109DA6C0 = 127; /*0x1013f14b*/
case 2u: /*0x1013f090*/
v2 = word_109DA6C2; /*0x1013f152*/
if ( (unsigned __int16)word_109DA6C2 > 0x7Fu ) /*0x1013f15b*/
{
v2 = 127; /*0x1013f15d*/
word_109DA6C2 = 127; /*0x1013f160*/
}
v3 = word_104E0908[v2]; /*0x1013f16b*/
word_109DA42C = -v3; /*0x1013f185*/
word_109DA410 = (unsigned int)(unsigned __int16)word_109DA6C0 * (v3 + 0x8000) / 0x7F; /*0x1013f1b7*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E2FC9); /*0x1013f1bf*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E2FBD); /*0x1013f1d3*/
case 3u: /*0x1013f090*/
v4 = word_109DA6C4; /*0x1013f1d4*/
if ( (unsigned __int16)word_109DA6C4 > 0x78u ) /*0x1013f1de*/
{
v4 = 120; /*0x1013f1e0*/
word_109DA6C4 = 120; /*0x1013f1e4*/
LABEL_15:
word_109DA428 = -327680 / v4; /*0x1013f1ea*/
word_109DA424 = -327680 / v4; /*0x1013f211*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E3098); /*0x1013f221*/
}
if ( (unsigned __int16)word_109DA6C4 >= 0xAu ) /*0x1013f226*/
{
if ( (unsigned __int16)word_109DA6C4 > 0xAu ) /*0x1013f233*/
goto LABEL_15; /*0x1013f233*/
}
else
{
word_109DA6C4 = 10; /*0x1013f228*/
}
word_109DA428 = 0x8000; /*0x1013f24b*/
word_109DA424 = 0x8000; /*0x1013f255*/
result = sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E3098); /*0x1013f25d*/
break; /*0x1013f265*/
case 5u: /*0x1013f090*/
case 6u: /*0x1013f090*/
sub_10145F00(a1: 1, a2: 5); /*0x1013f0af*/
return sub_10145570( /*0x1013f0dd*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: &unk_104E2EF0,
a7: "JIR");
case 7u: /*0x1013f090*/
case 8u: /*0x1013f090*/
sub_10145F00(a1: 0, a2: 7); /*0x1013f0e2*/
return sub_10145570( /*0x1013f110*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: &unk_104E2EF4,
a7: "\\[>");
case 9u: /*0x1013f090*/
v5 = dword_109DA6D0; /*0x1013f266*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x1013f270*/
{
if ( (unsigned __int16)dword_109DA6D0 <= 0x7Fu ) /*0x1013f280*/
goto LABEL_25; /*0x1013f280*/
v5 = 127; /*0x1013f282*/
}
else
{
v5 = 1; /*0x1013f272*/
}
LOWORD(dword_109DA6D0) = v5; /*0x1013f285*/
LABEL_25:
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x1013f292*/
{
v6 = 0; /*0x1013f294*/
v7 = 0x4000; /*0x1013f296*/
}
else
{
v8 = v5; /*0x1013f2a0*/
v6 = *(__int16 *)((char *)&unk_104E0D08 - v8 * 2) >> 2; /*0x1013f2b3*/
v7 = word_104E0C08[v8] >> 2; /*0x1013f2b7*/
}
word_109DA462 = v6; /*0x1013f2c2*/
word_109DA45E = v6; /*0x1013f2d2*/
word_109DA47A = sub_10146960(a1: v7); /*0x1013f2f2*/
word_109DA476 = word_109DA47A; /*0x1013f2fc*/
return sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&byte_104E30DE); /*0x1013f30c*/
case 0xFFu: /*0x1013f090*/
byte_109DA720 = 1; /*0x1013f30d*/
sub_1013F000(); /*0x1013f314*/
word_109DA414 = 0x2000; /*0x1013f323*/
word_109DA412 = 0x2000; /*0x1013f329*/
word_109DA434 = 0x8000; /*0x1013f336*/
word_109DA430 = 0x8000; /*0x1013f33d*/
word_109DA46A = 0x7FFF; /*0x1013f344*/
word_109DA466 = 0x7FFF; /*0x1013f34a*/
word_109DA456 = 0x7FFF; /*0x1013f350*/
word_109DA452 = 0x7FFF; /*0x1013f356*/
word_109DA41C = 0x7FFF; /*0x1013f35c*/
word_109DA41A = 0; /*0x1013f362*/
word_109DA48E = 0x7FFF; /*0x1013f36b*/
word_109DA48C = 0; /*0x1013f371*/
word_109DA4A4 = 0x8000; /*0x1013f37a*/
sub_1013F080(a1: 0); /*0x1013f381*/
sub_1013F080(a1: 1); /*0x1013f388*/
sub_1013F080(a1: 3); /*0x1013f38f*/
sub_1013F080(a1: 5); /*0x1013f396*/
sub_1013F080(a1: 7); /*0x1013f39d*/
result = sub_1013F080(a1: 9); /*0x1013f3a4*/
byte_109DA720 = 0; /*0x1013f3ac*/
break;
default:
return result;
}
return result; /*0x1013f0dd*/
}
