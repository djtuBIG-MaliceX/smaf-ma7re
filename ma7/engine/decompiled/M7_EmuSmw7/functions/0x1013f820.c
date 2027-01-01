// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013F820
// address: 0x1013f820
// end: 0x1013fd17
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013F820(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
__int16 v4; // cx
__int16 v5; // si
int v6; // eax
unsigned __int16 v7; // cx
unsigned __int16 v8; // ax
int v9; // [esp+0h] [ebp-2Ch] BYREF
int v10; // [esp+4h] [ebp-28h]
int v11; // [esp+8h] [ebp-24h]
int v12; // [esp+Ch] [ebp-20h] BYREF
int v13; // [esp+10h] [ebp-1Ch]
int v14; // [esp+14h] [ebp-18h]
_WORD v15[4]; // [esp+18h] [ebp-14h] BYREF
unsigned __int8 v16[8]; // [esp+20h] [ebp-Ch] BYREF

result = a1; /*0x1013f82c*/
switch ( a1 ) /*0x1013f83e*/
{
case 0u: /*0x1013f83e*/
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x1013f860*/
word_109DA6BE = 127; /*0x1013f862*/
goto LABEL_5; /*0x1013f862*/
case 1u: /*0x1013f83e*/
case 2u: /*0x1013f83e*/
sub_10145F00(a1: 1, a2: 1); /*0x1013f8e9*/
return sub_10145570( /*0x1013f925*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C0,
a4: word_109DA6C2,
a5: 0,
a6: "328",
a7: "328");
case 3u: /*0x1013f83e*/
sub_10145F00(a1: 6, a2: 3); /*0x1013f92a*/
return sub_10145570( /*0x1013f960*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_109DA6C4,
a4: 64,
a5: 0,
a6: asc_104E2EE8,
a7: asc_104E2EE8);
case 4u: /*0x1013f83e*/
LABEL_5:
if ( (unsigned __int16)word_109DA6C6 > 0x7Fu ) /*0x1013f870*/
word_109DA6C6 = 127; /*0x1013f872*/
goto LABEL_7; /*0x1013f872*/
case 6u: /*0x1013f83e*/
case 7u: /*0x1013f83e*/
case 8u: /*0x1013f83e*/
sub_10145F00(a1: 2, a2: 6); /*0x1013f965*/
return sub_10145570( /*0x1013f9a8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_109DA6CA,
a4: word_109DA6CC,
a5: word_109DA6CE,
a6: "-!*+,",
a7: "-!*+,");
case 9u: /*0x1013f83e*/
v3 = dword_109DA6D0; /*0x1013f9a9*/
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x1013f9b3*/
{
if ( (unsigned __int16)dword_109DA6D0 > 0x7Fu ) /*0x1013f9c9*/
{
v3 = 127; /*0x1013f9cb*/
LOWORD(dword_109DA6D0) = 127; /*0x1013f9ce*/
}
}
else
{
v3 = 1; /*0x1013f9b5*/
LOWORD(dword_109DA6D0) = 1; /*0x1013f9b9*/
}
goto LABEL_21; /*0x1013f9bf*/
case 0xAu: /*0x1013f83e*/
if ( HIWORD(dword_109DA6D0) > 0x7Fu ) /*0x1013f8c8*/
HIWORD(dword_109DA6D0) = 127; /*0x1013f8ca*/
return sub_1013F770(); /*0x1013f8e4*/
case 0xBu: /*0x1013f83e*/
LABEL_7:
v2 = word_109DA6D4; /*0x1013f879*/
if ( (unsigned __int16)word_109DA6D4 > 1u ) /*0x1013f883*/
{
v2 = 1; /*0x1013f887*/
word_109DA6D4 = 1; /*0x1013f88b*/
}
return sub_1013F690(a1: word_109DA6BE, a2: word_109DA6C6, a3: v2); /*0x1013f8bb*/
case 0xCu: /*0x1013f83e*/
v3 = dword_109DA6D0; /*0x1013f9d6*/
LABEL_21:
v4 = word_109DA6D6; /*0x1013f9dc*/
if ( (unsigned __int16)word_109DA6D6 > 1u ) /*0x1013f9e7*/
{
v4 = 1; /*0x1013f9e9*/
word_109DA6D6 = 1; /*0x1013f9ed*/
}
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x1013f9fb*/
{
v5 = 0; /*0x1013fa02*/
word_109DA47A = sub_10146960(a1: 4096); /*0x1013fa17*/
word_109DA476 = word_109DA47A; /*0x1013fa1f*/
}
else
{
v6 = v3; /*0x1013fa2c*/
v5 = *(__int16 *)((char *)&unk_104E0D08 - v6 * 2) >> 2; /*0x1013fa38*/
if ( v4 == 1 ) /*0x1013fa40*/
word_109DA47A = word_104E0C08[v6] >> 2; /*0x1013fa5b*/
else
word_109DA47A = sub_10146960(a1: word_104E0C08[v6] >> 4); /*0x1013fa8c*/
word_109DA476 = word_109DA47A; /*0x1013fa63*/
}
word_109DA478 = v5; /*0x1013fab2*/
word_109DA474 = v5; /*0x1013fabc*/
return sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&byte_104E30D4); /*0x1013fada*/
case 0xDu: /*0x1013f83e*/
case 0xEu: /*0x1013f83e*/
v7 = word_109DA6D8; /*0x1013fadb*/
if ( (unsigned __int16)word_109DA6D8 >= 0x43u ) /*0x1013fae6*/
{
if ( (unsigned __int16)word_109DA6D8 <= 0x67u ) /*0x1013faf2*/
goto LABEL_35; /*0x1013faf2*/
v7 = 103; /*0x1013faf4*/
}
else
{
v7 = 67; /*0x1013fae8*/
}
word_109DA6D8 = v7; /*0x1013faf8*/
LABEL_35:
v8 = word_109DA6DA[0]; /*0x1013faff*/
if ( word_109DA6DA[0] >= 0xAu ) /*0x1013fb0e*/
{
if ( word_109DA6DA[0] <= 0x7Fu ) /*0x1013fb19*/
goto LABEL_40; /*0x1013fb19*/
v8 = 127; /*0x1013fb1b*/
}
else
{
v8 = 10; /*0x1013fb10*/
}
word_109DA6DA[0] = v8; /*0x1013fb1e*/
LABEL_40:
qmemcpy(v16, "56:;<).", 7); /*0x1013fb24*/
v12 = 0; /*0x1013fb64*/
v9 = 0; /*0x1013fb68*/
v13 = 0; /*0x1013fb6c*/
v10 = 0; /*0x1013fb70*/
v14 = 0; /*0x1013fb74*/
v11 = 0; /*0x1013fb78*/
sub_10143AD0(a1: v7 - 127, a2: v8, a3: &v12, a4: &v9, a5: v15, a6: 2); /*0x1013fb7c*/
word_109DA44A = v14; /*0x1013fb90*/
word_109DA448 = v13; /*0x1013fb9b*/
word_109DA456 = v11; /*0x1013fba7*/
word_109DA452 = v9; /*0x1013fbb1*/
word_109DA454 = v10; /*0x1013fbbd*/
word_109DA430 = v15[0]; /*0x1013fbcc*/
word_109DA43A = v15[2]; /*0x1013fbd3*/
result = sub_1013CAF0(a1: 7u, a2: v16); /*0x1013fbda*/
break; /*0x1013fbf0*/
case 0xFFu: /*0x1013f83e*/
word_109DA446 = 0x4000; /*0x1013fc07*/
word_109DA424 = 0x4000; /*0x1013fc0d*/
word_109DA422 = 0x4000; /*0x1013fc13*/
word_109DA410 = 0x4000; /*0x1013fc19*/
word_109DA406 = 0x4000; /*0x1013fc1f*/
word_109DA404 = 0x4000; /*0x1013fc25*/
word_109DA412 = 0x4000; /*0x1013fc2b*/
byte_109DA720 = 1; /*0x1013fc3e*/
word_109DA460 = 0x7FFF; /*0x1013fc45*/
word_109DA450 = 0x7FFF; /*0x1013fc4c*/
word_109DA428 = 0x7FFF; /*0x1013fc53*/
word_109DA40E = 0x7FFF; /*0x1013fc5a*/
word_109DA41A = -16384; /*0x1013fc61*/
word_109DA40C = 0x7FFF; /*0x1013fc6a*/
word_109DA40A = 0x7FFF; /*0x1013fc71*/
word_109DA414 = 4080; /*0x1013fc78*/
word_109DA416 = 1; /*0x1013fc81*/
word_109DA418 = 16379; /*0x1013fc88*/
if ( dword_109DA3C4 == 1 ) /*0x1013fc93*/
{
sub_10145570(a1: 0, a2: 1, a3: 0, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x1013fc98*/
sub_10145570(a1: 0, a2: 0, a3: 54, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x1013fcac*/
}
else
{
sub_10145570(a1: 0, a2: 1, a3: 8, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x1013fcb2*/
sub_10145570(a1: 0, a2: 0, a3: 44, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x1013fcc8*/
}
sub_1013F820(a1: 0); /*0x1013fcd1*/
sub_1013F820(a1: 1); /*0x1013fcd7*/
sub_1013F820(a1: 3); /*0x1013fcde*/
sub_1013F820(a1: 6); /*0x1013fce5*/
sub_1013F820(a1: 9); /*0x1013fcec*/
sub_1013F820(a1: 10); /*0x1013fcf3*/
result = sub_1013F820(a1: 13); /*0x1013fcfa*/
byte_109DA720 = 0; /*0x1013fd02*/
break;
default:
return result;
}
return result; /*0x1013f8af*/
}
