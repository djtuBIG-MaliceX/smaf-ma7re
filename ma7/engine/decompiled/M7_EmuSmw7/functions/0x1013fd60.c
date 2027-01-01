// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013FD60
// address: 0x1013fd60
// end: 0x10140267
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013FD60(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // cx
__int16 v6; // si
__int16 v7; // ax
int v8; // eax
unsigned __int16 v9; // cx
unsigned __int16 v10; // ax
int v11; // [esp+0h] [ebp-2Ch] BYREF
int v12; // [esp+4h] [ebp-28h]
int v13; // [esp+8h] [ebp-24h]
int v14; // [esp+Ch] [ebp-20h] BYREF
int v15; // [esp+10h] [ebp-1Ch]
int v16; // [esp+14h] [ebp-18h]
_WORD v17[4]; // [esp+18h] [ebp-14h] BYREF
unsigned __int8 v18[8]; // [esp+20h] [ebp-Ch] BYREF
char v19; // [esp+30h] [ebp+4h]

result = a1; /*0x1013fd6c*/
switch ( a1 ) /*0x1013fd7d*/
{
case 0u: /*0x1013fd7d*/
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x1013fda0*/
word_109DA6BE = 127; /*0x1013fda2*/
goto LABEL_5; /*0x1013fda2*/
case 1u: /*0x1013fd7d*/
v3 = word_109DA6C0; /*0x1013fe25*/
if ( (unsigned __int16)word_109DA6C0 > 3u ) /*0x1013fe2f*/
{
v3 = 3; /*0x1013fe31*/
word_109DA6C0 = 3; /*0x1013fe35*/
}
sub_10145570( /*0x1013fe6d*/
a1: 0,
a2: byte_104E08D4[13 * v3],
a3: (unsigned __int8)byte_104E08D6[13 * v3],
a4: byte_104E08D5[13 * v3] + 6,
a5: 0,
a6: "('&",
a7: "('&");
sub_10145570( /*0x1013fea5*/
a1: 0,
a2: byte_104E08D7[13 * (unsigned __int16)word_109DA6C0],
a3: (unsigned __int8)byte_104E08D9[13 * (unsigned __int16)word_109DA6C0],
a4: byte_104E08D8[13 * (unsigned __int16)word_109DA6C0] + 9,
a5: 0,
a6: "0/1",
a7: "0/1");
sub_10145570( /*0x1013fedb*/
a1: 1,
a2: byte_104E08DA[13 * (unsigned __int16)word_109DA6C0],
a3: (unsigned __int8)byte_104E08DC[13 * (unsigned __int16)word_109DA6C0],
a4: byte_104E08DB[13 * (unsigned __int16)word_109DA6C0],
a5: 0,
a6: "328",
a7: "328");
sub_10145570( /*0x1013ff1d*/
a1: 2,
a2: byte_104E08DD[13 * (unsigned __int16)word_109DA6C0],
a3: (unsigned __int8)byte_104E08DF[13 * (unsigned __int16)word_109DA6C0],
a4: byte_104E08DE[13 * (unsigned __int16)word_109DA6C0],
a5: byte_104E08E0[13 * (unsigned __int16)word_109DA6C0],
a6: "-!*+,",
a7: "-!*+,");
return sub_1013FD60(a1: 2); /*0x1013ff3a*/
case 2u: /*0x1013fd7d*/
sub_10145F00(a1: 6, a2: 2); /*0x1013ff3f*/
if ( word_109DA6C0 == 1 ) /*0x1013ff51*/
v19 = 56; /*0x1013ff53*/
else
v19 = (word_109DA6C0 != 3) + 63; /*0x1013ff63*/
return sub_10145570( /*0x1013ff9b*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_109DA6C2,
a4: v19,
a5: 0,
a6: asc_104E2EE8,
a7: asc_104E2EE8);
case 3u: /*0x1013fd7d*/
LABEL_5:
if ( (unsigned __int16)word_109DA6C4 > 0x7Fu ) /*0x1013fdb0*/
word_109DA6C4 = 127; /*0x1013fdb2*/
goto LABEL_7; /*0x1013fdb2*/
case 9u: /*0x1013fd7d*/
v4 = dword_109DA6D0; /*0x1013ff9c*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x1013ffa6*/
{
if ( (unsigned __int16)dword_109DA6D0 > 0x7Fu ) /*0x1013ffbc*/
{
v4 = 127; /*0x1013ffbe*/
LOWORD(dword_109DA6D0) = 127; /*0x1013ffc1*/
}
}
else
{
v4 = 1; /*0x1013ffa8*/
LOWORD(dword_109DA6D0) = 1; /*0x1013ffac*/
}
goto LABEL_25; /*0x1013ffb2*/
case 0xAu: /*0x1013fd7d*/
if ( HIWORD(dword_109DA6D0) > 0x7Fu ) /*0x1013fe08*/
HIWORD(dword_109DA6D0) = 127; /*0x1013fe0a*/
return sub_1013F770(); /*0x1013fe24*/
case 0xBu: /*0x1013fd7d*/
LABEL_7:
v2 = word_109DA6D4; /*0x1013fdb9*/
if ( (unsigned __int16)word_109DA6D4 > 1u ) /*0x1013fdc3*/
{
v2 = 1; /*0x1013fdc7*/
word_109DA6D4 = 1; /*0x1013fdcb*/
}
return sub_1013F690(a1: word_109DA6BE, a2: word_109DA6C4, a3: v2); /*0x1013fdfb*/
case 0xCu: /*0x1013fd7d*/
v4 = dword_109DA6D0; /*0x1013ffc9*/
LABEL_25:
v5 = word_109DA6D6; /*0x1013ffcf*/
if ( (unsigned __int16)word_109DA6D6 > 1u ) /*0x1013ffda*/
{
v5 = 1; /*0x1013ffdc*/
word_109DA6D6 = 1; /*0x1013ffe0*/
}
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x1013ffee*/
{
v6 = 0; /*0x1013fff0*/
v7 = sub_10146960(a1: 4096); /*0x1013fff7*/
}
else
{
v8 = v4; /*0x1013fffc*/
v6 = *(__int16 *)((char *)&unk_104E0D08 - v8 * 2) >> 2; /*0x10140008*/
if ( v5 == 1 ) /*0x10140010*/
v7 = word_104E0C08[v8] >> 2; /*0x10140019*/
else
v7 = sub_10146960(a1: word_104E0C08[v8] >> 4); /*0x1014002b*/
}
word_109DA47A = v7; /*0x10140041*/
word_109DA476 = v7; /*0x10140050*/
word_109DA478 = v6; /*0x10140064*/
word_109DA474 = v6; /*0x1014006e*/
return sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&byte_104E30D4); /*0x1014008c*/
case 0xDu: /*0x1013fd7d*/
case 0xEu: /*0x1013fd7d*/
v9 = word_109DA6D8; /*0x1014008d*/
if ( (unsigned __int16)word_109DA6D8 >= 0x43u ) /*0x10140098*/
{
if ( (unsigned __int16)word_109DA6D8 <= 0x67u ) /*0x101400a4*/
goto LABEL_38; /*0x101400a4*/
v9 = 103; /*0x101400a6*/
}
else
{
v9 = 67; /*0x1014009a*/
}
word_109DA6D8 = v9; /*0x101400aa*/
LABEL_38:
v10 = word_109DA6DA[0]; /*0x101400b1*/
if ( word_109DA6DA[0] >= 0xAu ) /*0x101400c0*/
{
if ( word_109DA6DA[0] <= 0x7Fu ) /*0x101400cb*/
goto LABEL_43; /*0x101400cb*/
v10 = 127; /*0x101400cd*/
}
else
{
v10 = 10; /*0x101400c2*/
}
word_109DA6DA[0] = v10; /*0x101400d0*/
LABEL_43:
qmemcpy(v18, "56:;<).", 7); /*0x101400d6*/
v14 = 0; /*0x10140116*/
v11 = 0; /*0x1014011a*/
v15 = 0; /*0x1014011e*/
v12 = 0; /*0x10140122*/
v16 = 0; /*0x10140126*/
v13 = 0; /*0x1014012a*/
sub_10143AD0(a1: v9 - 127, a2: v10, a3: &v14, a4: &v11, a5: v17, a6: 2); /*0x1014012e*/
word_109DA44A = v16; /*0x10140142*/
word_109DA448 = v15; /*0x1014014d*/
word_109DA456 = v13; /*0x10140159*/
word_109DA452 = v11; /*0x10140163*/
word_109DA454 = v12; /*0x1014016f*/
word_109DA430 = v17[0]; /*0x1014017e*/
word_109DA43A = v17[2]; /*0x10140185*/
result = sub_1013CAF0(a1: 7u, a2: v18); /*0x1014018c*/
break; /*0x101401a2*/
case 0xFFu: /*0x1013fd7d*/
byte_109DA720 = 1; /*0x101401b0*/
word_109DA460 = 0x7FFF; /*0x101401b7*/
word_109DA450 = 0x7FFF; /*0x101401be*/
word_109DA428 = 0x7FFF; /*0x101401c5*/
word_109DA40E = 0x7FFF; /*0x101401cc*/
word_109DA446 = 0x4000; /*0x101401d3*/
word_109DA424 = 0x4000; /*0x101401d9*/
word_109DA422 = 0x4000; /*0x101401df*/
word_109DA410 = 0x4000; /*0x101401e5*/
word_109DA406 = 0x4000; /*0x101401eb*/
word_109DA404 = 0x4000; /*0x101401f1*/
word_109DA41A = -16384; /*0x101401f7*/
word_109DA412 = 0x4000; /*0x10140200*/
word_109DA40C = 0x7FFF; /*0x10140206*/
word_109DA40A = 0x7FFF; /*0x1014020d*/
word_109DA414 = 4080; /*0x10140214*/
word_109DA416 = 1; /*0x1014021d*/
word_109DA418 = 16379; /*0x10140226*/
sub_1013FD60(a1: 0); /*0x1014022f*/
sub_1013FD60(a1: 1); /*0x10140236*/
sub_1013FD60(a1: 9); /*0x1014023d*/
sub_1013FD60(a1: 10); /*0x10140244*/
result = sub_1013F820(a1: 0xDu); /*0x1014024b*/
byte_109DA720 = 0; /*0x10140257*/
break;
default:
return result;
}
return result; /*0x1013fdef*/
}
