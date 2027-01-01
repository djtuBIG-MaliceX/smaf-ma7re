// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101418D0
// address: 0x101418d0
// end: 0x10141dc8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101418D0(unsigned __int8 a1)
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

result = a1; /*0x101418d0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 )
{
byte_109DA720 = 1; /*0x10141d2c*/
sub_10141880(); /*0x10141d33*/
word_109DA426 = 328; /*0x10141d5e*/
word_109DA420 = 328; /*0x10141d64*/
word_109DA416 = 0x8000; /*0x10141d77*/
word_109DA410 = (unsigned int)dword_109DA3C4 < 6 ? 0x7FFF : -21888;
word_109DA412 = (unsigned int)dword_109DA3C4 < 6 ? 0 : 21824;
word_109DA4A0 = 0x7FFF; /*0x10141d8e*/
word_109DA41C = 1352; /*0x10141d97*/
word_109DA422 = 1352; /*0x10141d9d*/
sub_101418D0(a1: 0); /*0x10141da3*/
sub_101418D0(a1: 1); /*0x10141daa*/
sub_101418D0(a1: 2); /*0x10141db1*/
result = sub_101418D0(a1: 3); /*0x10141db8*/
byte_109DA720 = 0; /*0x10141dc0*/
}
}
else
{
while ( result == 14 ) /*0x101418e7*/
{
LABEL_6:
if ( word_109DA6DA[0] > 1u ) /*0x10141911*/
word_109DA6DA[0] = 1; /*0x10141913*/
if ( (unsigned __int16)sub_10146950(a1: word_104E0E18[(unsigned __int16)word_109DA6C4]) < 0x2BAu ) /*0x1014193a*/
v2 = sub_10146950(a1: word_104E0E18[(unsigned __int16)word_109DA6C4]); /*0x10141955*/
else
v2 = 698; /*0x1014193c*/
word_109DA426 = 8 * v2 + 8; /*0x1014196d*/
word_109DA420 = 8 * v2 + 528; /*0x1014197f*/
if ( word_109DA6DA[0] != 0 ) /*0x1014198f*/
{
word_109DA4A4 = 0x7FFF; /*0x101419c9*/
word_109DA4A6 = 0; /*0x101419d3*/
v3 = 1; /*0x101419dd*/
}
else
{
word_109DA4A4 = 0x4000; /*0x1014199d*/
word_109DA4A6 = 0x4000; /*0x101419ac*/
v3 = -1023; /*0x101419b4*/
}
word_109DA41C = 8 * (v3 + v2); /*0x101419f2*/
word_109DA422 = word_109DA41C + 520; /*0x10141a0f*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30B0); /*0x10141a17*/
sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&dword_104E3080); /*0x10141a23*/
sub_101418D0(a1: 5); /*0x10141a2a*/
sub_101418D0(a1: 7); /*0x10141a31*/
sub_101418D0(a1: 10); /*0x10141a38*/
result = 9; /*0x10141a40*/
}
switch ( result ) /*0x101418f2*/
{
case 0: /*0x101418f2*/
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x10141af6*/
word_109DA6BE = 127; /*0x10141af8*/
return sub_10145D30(a1: word_109DA6BE, a2: &unk_104E2F9D, a3: &unk_104E2F9D); /*0x10141b1c*/
case 1: /*0x101418f2*/
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x10141b25*/
word_109DA6C0 = 127; /*0x10141b27*/
v4 = (unsigned __int8)(2 * word_109DA6C0) << 7; /*0x10141b3b*/
v5 = 8 * (v4 / 127); /*0x10141b51*/
LOWORD(v6) = 2048; /*0x10141b59*/
if ( (__int16)v5 <= 2048 ) /*0x10141b5e*/
v6 = 8 * (v4 / 127); /*0x10141b60*/
word_109DA41A = v6; /*0x10141b75*/
word_109DA414 = v6; /*0x10141b7f*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E2FB4); /*0x10141b87*/
result = dword_109DA3C4; /*0x10141b8c*/
if ( (unsigned int)dword_109DA3C4 >= 6 ) /*0x10141b97*/
{
if ( (__int16)v5 > 2048 ) /*0x10141ba2*/
LOWORD(v5) = 2048; /*0x10141ba4*/
word_109DA41E = v5; /*0x10141bb7*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E2FB6); /*0x10141bbf*/
}
return result; /*0x10141bc8*/
case 2: /*0x101418f2*/
LOWORD(result) = word_109DA6C2; /*0x10141bc9*/
if ( word_109DA6C2 != 0 ) /*0x10141bd3*/
{
if ( (unsigned __int16)word_109DA6C2 <= 0x7Fu ) /*0x10141bdf*/
goto LABEL_35; /*0x10141bdf*/
result = 127; /*0x10141be3*/
}
else
{
LOWORD(result) = 1; /*0x10141bd5*/
}
word_109DA6C2 = result; /*0x10141be7*/
LABEL_35:
word_109DA4A2 = sub_1021E480(a1: result); /*0x10141bed*/
word_109DA4A8 = word_109DA4A2; /*0x10141c0f*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E3090); /*0x10141c20*/
case 3: /*0x101418f2*/
if ( (unsigned __int16)word_109DA6C4 > 0x68u ) /*0x10141900*/
word_109DA6C4 = 104; /*0x10141902*/
goto LABEL_6; /*0x10141902*/
case 5: /*0x101418f2*/
case 6: /*0x101418f2*/
sub_10145F00(a1: 1, a2: 5); /*0x10141a4e*/
return sub_10145570( /*0x10141a74*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: &unk_104E2EB8,
a7: "327");
case 7: /*0x101418f2*/
case 8: /*0x101418f2*/
sub_10145F00(a1: 0, a2: 7); /*0x10141a82*/
return sub_10145570( /*0x10141ab2*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: &unk_104E2EBC,
a7: "65:");
case 9: /*0x101418f2*/
v7 = dword_109DA6D0; /*0x10141c21*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x10141c2b*/
{
if ( (unsigned __int16)dword_109DA6D0 <= 0x7Fu ) /*0x10141c37*/
goto LABEL_41; /*0x10141c37*/
v7 = 127; /*0x10141c39*/
}
else
{
v7 = 1; /*0x10141c2d*/
}
LOWORD(dword_109DA6D0) = v7; /*0x10141c3d*/
LABEL_41:
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x10141c4a*/
{
v8 = 0; /*0x10141c4c*/
v9 = 0x4000; /*0x10141c4e*/
}
else
{
v10 = v7; /*0x10141c58*/
v8 = *(__int16 *)((char *)&unk_104E0D08 - v10 * 2) >> 2; /*0x10141c6d*/
v9 = word_104E0C08[v10] >> 2; /*0x10141c71*/
}
word_109DA49A = v8; /*0x10141c83*/
word_109DA494 = v8; /*0x10141c8c*/
word_109DA49C = sub_10146960(a1: v9); /*0x10141cac*/
word_109DA496 = word_109DA49C; /*0x10141cb6*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30BC); /*0x10141cbe*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30BF); /*0x10141cca*/
result = dword_109DA3C4; /*0x10141ccf*/
if ( (unsigned int)dword_109DA3C4 >= 6 ) /*0x10141cda*/
{
word_109DA49E = sub_10146960(a1: v9); /*0x10141cf9*/
word_109DA498 = word_109DA49E; /*0x10141d03*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BE); /*0x10141d0b*/
result = sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C1); /*0x10141d17*/
}
break; /*0x10141d20*/
case 10: /*0x101418f2*/
case 11: /*0x101418f2*/
case 12: /*0x101418f2*/
sub_10145F00(a1: 2, a2: 10); /*0x10141ab7*/
return sub_10145570( /*0x10141aed*/
a1: 2,
a2: 10,
a3: BYTE2(dword_109DA6D0),
a4: word_109DA6D4,
a5: word_109DA6D6,
a6: "1',/0",
a7: ">49<=");
default:
return result;
}
}
return result; /*0x10141a7d*/
}
