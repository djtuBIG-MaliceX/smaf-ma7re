// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021A060
// address: 0x1021a060
// end: 0x1021a31c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021A060(unsigned __int8 a1)
{
int v1; // ecx
int result; // eax
unsigned __int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // dx
__int16 v6; // ax
__int16 v7; // cx
int v8; // [esp+0h] [ebp-4h] BYREF

HIWORD(v8) = HIWORD(v1); /*0x1021a060*/
result = a1; /*0x1021a061*/
LOWORD(v8) = 32381; /*0x1021a069*/
if ( a1 <= 9u ) /*0x1021a072*/
{
if ( a1 != 9 ) /*0x1021a078*/
{
if ( a1 != 0 ) /*0x1021a081*/
{
result = a1 - 1; /*0x1021a083*/
if ( a1 == 1 ) /*0x1021a084*/
{
if ( (_WORD)dword_10A75228 != 0 ) /*0x1021a094*/
{
if ( (unsigned __int16)dword_10A75228 > 0x7Fu ) /*0x1021a0a5*/
LOWORD(dword_10A75228) = 127; /*0x1021a0a7*/
}
else
{
LOWORD(dword_10A75228) = 1; /*0x1021a096*/
}
*(_WORD *)algn_10A7508E = 500 * (dword_10A75228 - 64); /*0x1021a0cc*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC8C); /*0x1021a0d4*/
}
}
else
{
v3 = word_10A75226; /*0x1021a0de*/
if ( (unsigned __int16)word_10A75226 > 0x48u ) /*0x1021a0e8*/
{
v3 = 72; /*0x1021a0ea*/
word_10A75226 = 72; /*0x1021a0ee*/
}
v4 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_1067BC18[v3])) >> 32; /*0x1021a116*/
if ( (unsigned __int16)v4 > 0xE65u ) /*0x1021a11f*/
LOWORD(v4) = 3685; /*0x1021a121*/
word_10A75060 = 8 * v4; /*0x1021a12c*/
word_10A75062 = 8 * v4 + 8; /*0x1021a138*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&v8); /*0x1021a13e*/
}
return result; /*0x1021a0dd*/
}
v5 = word_10A75238; /*0x1021a148*/
if ( word_10A75238 != 0 ) /*0x1021a153*/
{
if ( (unsigned __int16)word_10A75238 <= 0x7Fu ) /*0x1021a15f*/
goto LABEL_20; /*0x1021a15f*/
v5 = 127; /*0x1021a161*/
}
else
{
v5 = 1; /*0x1021a155*/
}
word_10A75238 = v5; /*0x1021a165*/
LABEL_20:
v6 = *((__int16 *)&unk_1067BA10 - v5) >> 1; /*0x1021a16c*/
if ( v5 != 127 && v6 == 0 ) /*0x1021a187*/
v6 = 1; /*0x1021a189*/
v7 = word_1067B910[v5] >> 1; /*0x1021a19b*/
unk_10A7509A = v6; /*0x1021a1a5*/
unk_10A75096 = v6; /*0x1021a1ae*/
unk_10A7509C = sub_1021E4D0(a1: v7); /*0x1021a1ce*/
unk_10A75098 = unk_10A7509C; /*0x1021a1d8*/
return sub_10214600(a1: 4u, a2: (unsigned __int8 *)&dword_1067DCF0); /*0x1021a1ea*/
}
if ( a1 == 10 ) /*0x1021a1ee*/
{
word_10A7523A[0] = -(char)dword_10A74F40 & 3; /*0x1021a300*/
sub_1021E800(a1: -(char)dword_10A74F40 & 3, a2: 10, a3: 1, a4: 0, a5: byte_1067DC74, a6: &unk_1067DC64, 2, v8); /*0x1021a306*/
return sub_10214600(a1: 8u, a2: byte_1067DC74); /*0x1021a312*/
}
else if ( a1 == 255 ) /*0x1021a1f9*/
{
word_10A75074 = 256; /*0x1021a204*/
word_10A75072 = 256; /*0x1021a20a*/
word_10A75086 = 3200; /*0x1021a215*/
word_10A7505A = 3200; /*0x1021a21b*/
word_10A75056 = 3200; /*0x1021a221*/
word_10A75080 = 30912; /*0x1021a22c*/
word_10A7505E = 30912; /*0x1021a232*/
word_10A75082 = -10944; /*0x1021a23d*/
word_10A7505C = -10944; /*0x1021a243*/
word_10A75088 = 19200; /*0x1021a258*/
word_10A7508A = 19200; /*0x1021a25e*/
byte_10A752A8 = 1; /*0x1021a26b*/
word_10A75052 = 0x4000; /*0x1021a272*/
word_10A75090 = 0x7FFF; /*0x1021a279*/
word_10A7507A = 6400; /*0x1021a282*/
word_10A75058 = 6400; /*0x1021a289*/
word_10A75054 = 0; /*0x1021a290*/
word_10A75084 = 13568; /*0x1021a299*/
word_10A7508C = 13568; /*0x1021a29f*/
word_10A7507C = 0x4000; /*0x1021a2a5*/
word_10A7507E = 0x4000; /*0x1021a2ac*/
sub_1021A060(a1: 0); /*0x1021a2b3*/
sub_1021A060(a1: 1); /*0x1021a2ba*/
sub_1021A060(a1: 9); /*0x1021a2c1*/
result = sub_1021A060(a1: 10); /*0x1021a2c8*/
byte_10A752A8 = 0; /*0x1021a2d0*/
}
return result; /*0x1021a0dd*/
}
