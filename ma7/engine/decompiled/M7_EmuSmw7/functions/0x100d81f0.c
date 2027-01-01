// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D81F0
// address: 0x100d81f0
// end: 0x100d86e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D81F0(unsigned __int8 a1)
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

result = a1; /*0x100d81fc*/
switch ( a1 ) /*0x100d820e*/
{
case 0u: /*0x100d820e*/
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d8230*/
word_1099A456 = 127; /*0x100d8232*/
goto LABEL_5; /*0x100d8232*/
case 1u: /*0x100d820e*/
case 2u: /*0x100d820e*/
sub_100DE8D0(a1: 1, a2: 1); /*0x100d82b9*/
return sub_100DDF40( /*0x100d82f5*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A458,
a4: word_1099A45A,
a5: 0,
a6: "328",
a7: "328");
case 3u: /*0x100d820e*/
sub_100DE8D0(a1: 6, a2: 3); /*0x100d82fa*/
return sub_100DDF40( /*0x100d8330*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_1099A45C,
a4: 64,
a5: 0,
a6: asc_10416320,
a7: asc_10416320);
case 4u: /*0x100d820e*/
LABEL_5:
if ( (unsigned __int16)word_1099A45E > 0x7Fu ) /*0x100d8240*/
word_1099A45E = 127; /*0x100d8242*/
goto LABEL_7; /*0x100d8242*/
case 6u: /*0x100d820e*/
case 7u: /*0x100d820e*/
case 8u: /*0x100d820e*/
sub_100DE8D0(a1: 2, a2: 6); /*0x100d8335*/
return sub_100DDF40( /*0x100d8378*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_1099A462,
a4: word_1099A464,
a5: word_1099A466,
a6: "-!*+,",
a7: "-!*+,");
case 9u: /*0x100d820e*/
v3 = dword_1099A468; /*0x100d8379*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d8383*/
{
if ( (unsigned __int16)dword_1099A468 > 0x7Fu ) /*0x100d8399*/
{
v3 = 127; /*0x100d839b*/
LOWORD(dword_1099A468) = 127; /*0x100d839e*/
}
}
else
{
v3 = 1; /*0x100d8385*/
LOWORD(dword_1099A468) = 1; /*0x100d8389*/
}
goto LABEL_21; /*0x100d838f*/
case 0xAu: /*0x100d820e*/
if ( HIWORD(dword_1099A468) > 0x7Fu ) /*0x100d8298*/
HIWORD(dword_1099A468) = 127; /*0x100d829a*/
return sub_100D8140(); /*0x100d82b4*/
case 0xBu: /*0x100d820e*/
LABEL_7:
v2 = word_1099A46C; /*0x100d8249*/
if ( (unsigned __int16)word_1099A46C > 1u ) /*0x100d8253*/
{
v2 = 1; /*0x100d8257*/
word_1099A46C = 1; /*0x100d825b*/
}
return sub_100D8060(a1: word_1099A456, a2: word_1099A45E, a3: v2); /*0x100d828b*/
case 0xCu: /*0x100d820e*/
v3 = dword_1099A468; /*0x100d83a6*/
LABEL_21:
v4 = word_1099A46E; /*0x100d83ac*/
if ( (unsigned __int16)word_1099A46E > 1u ) /*0x100d83b7*/
{
v4 = 1; /*0x100d83b9*/
word_1099A46E = 1; /*0x100d83bd*/
}
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100d83cb*/
{
v5 = 0; /*0x100d83d2*/
word_1099A212 = sub_100DF310(a1: 4096); /*0x100d83e7*/
word_1099A20E = word_1099A212; /*0x100d83ef*/
}
else
{
v6 = v3; /*0x100d83fc*/
v5 = *(__int16 *)((char *)&unk_10414140 - v6 * 2) >> 2; /*0x100d8408*/
if ( v4 == 1 ) /*0x100d8410*/
word_1099A212 = word_10414040[v6] >> 2; /*0x100d842b*/
else
word_1099A212 = sub_100DF310(a1: word_10414040[v6] >> 4); /*0x100d845c*/
word_1099A20E = word_1099A212; /*0x100d8433*/
}
word_1099A210 = v5; /*0x100d8482*/
word_1099A20C = v5; /*0x100d848c*/
return sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&byte_1041650C); /*0x100d84aa*/
case 0xDu: /*0x100d820e*/
case 0xEu: /*0x100d820e*/
v7 = word_1099A470; /*0x100d84ab*/
if ( (unsigned __int16)word_1099A470 >= 0x43u ) /*0x100d84b6*/
{
if ( (unsigned __int16)word_1099A470 <= 0x67u ) /*0x100d84c2*/
goto LABEL_35; /*0x100d84c2*/
v7 = 103; /*0x100d84c4*/
}
else
{
v7 = 67; /*0x100d84b8*/
}
word_1099A470 = v7; /*0x100d84c8*/
LABEL_35:
v8 = word_1099A472[0]; /*0x100d84cf*/
if ( word_1099A472[0] >= 0xAu ) /*0x100d84de*/
{
if ( word_1099A472[0] <= 0x7Fu ) /*0x100d84e9*/
goto LABEL_40; /*0x100d84e9*/
v8 = 127; /*0x100d84eb*/
}
else
{
v8 = 10; /*0x100d84e0*/
}
word_1099A472[0] = v8; /*0x100d84ee*/
LABEL_40:
qmemcpy(v16, "56:;<).", 7); /*0x100d84f4*/
v12 = 0; /*0x100d8534*/
v9 = 0; /*0x100d8538*/
v13 = 0; /*0x100d853c*/
v10 = 0; /*0x100d8540*/
v14 = 0; /*0x100d8544*/
v11 = 0; /*0x100d8548*/
sub_100DC4A0(a1: v7 - 127, a2: v8, a3: &v12, a4: &v9, a5: v15, a6: 2); /*0x100d854c*/
word_1099A1E2 = v14; /*0x100d8560*/
word_1099A1E0 = v13; /*0x100d856b*/
word_1099A1EE = v11; /*0x100d8577*/
word_1099A1EA = v9; /*0x100d8581*/
word_1099A1EC = v10; /*0x100d858d*/
word_1099A1C8 = v15[0]; /*0x100d859c*/
word_1099A1D2 = v15[2]; /*0x100d85a3*/
result = sub_100D54C0(a1: 7u, a2: v16); /*0x100d85aa*/
break; /*0x100d85c0*/
case 0xFFu: /*0x100d820e*/
word_1099A1DE = 0x4000; /*0x100d85d7*/
word_1099A1BC = 0x4000; /*0x100d85dd*/
word_1099A1BA = 0x4000; /*0x100d85e3*/
word_1099A1A8 = 0x4000; /*0x100d85e9*/
word_1099A19E = 0x4000; /*0x100d85ef*/
word_1099A19C = 0x4000; /*0x100d85f5*/
word_1099A1AA = 0x4000; /*0x100d85fb*/
byte_1099A4B8 = 1; /*0x100d860e*/
word_1099A1F8 = 0x7FFF; /*0x100d8615*/
word_1099A1E8 = 0x7FFF; /*0x100d861c*/
word_1099A1C0 = 0x7FFF; /*0x100d8623*/
word_1099A1A6 = 0x7FFF; /*0x100d862a*/
word_1099A1B2 = -16384; /*0x100d8631*/
word_1099A1A4 = 0x7FFF; /*0x100d863a*/
word_1099A1A2 = 0x7FFF; /*0x100d8641*/
word_1099A1AC = 4080; /*0x100d8648*/
word_1099A1AE = 1; /*0x100d8651*/
word_1099A1B0 = 16379; /*0x100d8658*/
if ( dword_1099A15C == 1 ) /*0x100d8663*/
{
sub_100DDF40(a1: 0, a2: 1, a3: 0, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x100d8668*/
sub_100DDF40(a1: 0, a2: 0, a3: 54, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x100d867c*/
}
else
{
sub_100DDF40(a1: 0, a2: 1, a3: 8, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x100d8682*/
sub_100DDF40(a1: 0, a2: 0, a3: 44, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x100d8698*/
}
sub_100D81F0(a1: 0); /*0x100d86a1*/
sub_100D81F0(a1: 1); /*0x100d86a7*/
sub_100D81F0(a1: 3); /*0x100d86ae*/
sub_100D81F0(a1: 6); /*0x100d86b5*/
sub_100D81F0(a1: 9); /*0x100d86bc*/
sub_100D81F0(a1: 10); /*0x100d86c3*/
result = sub_100D81F0(a1: 13); /*0x100d86ca*/
byte_1099A4B8 = 0; /*0x100d86d2*/
break;
default:
return result;
}
return result; /*0x100d827f*/
}
