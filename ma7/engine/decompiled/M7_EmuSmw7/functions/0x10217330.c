// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10217330
// address: 0x10217330
// end: 0x10217827
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10217330(unsigned __int8 a1)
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

result = a1; /*0x1021733c*/
switch ( a1 ) /*0x1021734e*/
{
case 0u: /*0x1021734e*/
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10217370*/
word_10A75246 = 127; /*0x10217372*/
goto LABEL_5; /*0x10217372*/
case 1u: /*0x1021734e*/
case 2u: /*0x1021734e*/
sub_1021DA40(a1: 1, a2: 1); /*0x102173f9*/
return sub_1021D0B0( /*0x10217435*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75248,
a4: word_10A7524A,
a5: 0,
a6: "328",
a7: "328");
case 3u: /*0x1021734e*/
sub_1021DA40(a1: 6, a2: 3); /*0x1021743a*/
return sub_1021D0B0( /*0x10217470*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_10A7524C,
a4: 64,
a5: 0,
a6: asc_1067DAE8,
a7: asc_1067DAE8);
case 4u: /*0x1021734e*/
LABEL_5:
if ( (unsigned __int16)word_10A7524E > 0x7Fu ) /*0x10217380*/
word_10A7524E = 127; /*0x10217382*/
goto LABEL_7; /*0x10217382*/
case 6u: /*0x1021734e*/
case 7u: /*0x1021734e*/
case 8u: /*0x1021734e*/
sub_1021DA40(a1: 2, a2: 6); /*0x10217475*/
return sub_1021D0B0( /*0x102174b8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10A75252,
a4: word_10A75254,
a5: word_10A75256,
a6: "-!*+,",
a7: "-!*+,");
case 9u: /*0x1021734e*/
v3 = dword_10A75258; /*0x102174b9*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x102174c3*/
{
if ( (unsigned __int16)dword_10A75258 > 0x7Fu ) /*0x102174d9*/
{
v3 = 127; /*0x102174db*/
LOWORD(dword_10A75258) = 127; /*0x102174de*/
}
}
else
{
v3 = 1; /*0x102174c5*/
LOWORD(dword_10A75258) = 1; /*0x102174c9*/
}
goto LABEL_21; /*0x102174cf*/
case 0xAu: /*0x1021734e*/
if ( HIWORD(dword_10A75258) > 0x7Fu ) /*0x102173d8*/
HIWORD(dword_10A75258) = 127; /*0x102173da*/
return sub_10217280(); /*0x102173f4*/
case 0xBu: /*0x1021734e*/
LABEL_7:
v2 = word_10A7525C; /*0x10217389*/
if ( (unsigned __int16)word_10A7525C > 1u ) /*0x10217393*/
{
v2 = 1; /*0x10217397*/
word_10A7525C = 1; /*0x1021739b*/
}
return sub_102171A0(a1: word_10A75246, a2: word_10A7524E, a3: v2); /*0x102173cb*/
case 0xCu: /*0x1021734e*/
v3 = dword_10A75258; /*0x102174e6*/
LABEL_21:
v4 = word_10A7525E; /*0x102174ec*/
if ( (unsigned __int16)word_10A7525E > 1u ) /*0x102174f7*/
{
v4 = 1; /*0x102174f9*/
word_10A7525E = 1; /*0x102174fd*/
}
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x1021750b*/
{
v5 = 0; /*0x10217512*/
word_10A75002 = sub_1021E490(a1: 4096); /*0x10217527*/
word_10A74FFE = word_10A75002; /*0x1021752f*/
}
else
{
v6 = v3; /*0x1021753c*/
v5 = *(__int16 *)((char *)&unk_1067B908 - v6 * 2) >> 2; /*0x10217548*/
if ( v4 == 1 ) /*0x10217550*/
word_10A75002 = word_1067B808[v6] >> 2; /*0x1021756b*/
else
word_10A75002 = sub_1021E490(a1: word_1067B808[v6] >> 4); /*0x1021759c*/
word_10A74FFE = word_10A75002; /*0x10217573*/
}
word_10A75000 = v5; /*0x102175c2*/
word_10A74FFC = v5; /*0x102175cc*/
return sub_10214600(a1: 4u, a2: (unsigned __int8 *)&byte_1067DCD4); /*0x102175ea*/
case 0xDu: /*0x1021734e*/
case 0xEu: /*0x1021734e*/
v7 = word_10A75260; /*0x102175eb*/
if ( (unsigned __int16)word_10A75260 >= 0x43u ) /*0x102175f6*/
{
if ( (unsigned __int16)word_10A75260 <= 0x67u ) /*0x10217602*/
goto LABEL_35; /*0x10217602*/
v7 = 103; /*0x10217604*/
}
else
{
v7 = 67; /*0x102175f8*/
}
word_10A75260 = v7; /*0x10217608*/
LABEL_35:
v8 = word_10A75262[0]; /*0x1021760f*/
if ( word_10A75262[0] >= 0xAu ) /*0x1021761e*/
{
if ( word_10A75262[0] <= 0x7Fu ) /*0x10217629*/
goto LABEL_40; /*0x10217629*/
v8 = 127; /*0x1021762b*/
}
else
{
v8 = 10; /*0x10217620*/
}
word_10A75262[0] = v8; /*0x1021762e*/
LABEL_40:
qmemcpy(v16, "56:;<).", 7); /*0x10217634*/
v12 = 0; /*0x10217674*/
v9 = 0; /*0x10217678*/
v13 = 0; /*0x1021767c*/
v10 = 0; /*0x10217680*/
v14 = 0; /*0x10217684*/
v11 = 0; /*0x10217688*/
sub_1021B5E0(a1: v7 - 127, a2: v8, a3: &v12, a4: &v9, a5: v15, a6: 2); /*0x1021768c*/
word_10A74FD2 = v14; /*0x102176a0*/
word_10A74FD0 = v13; /*0x102176ab*/
word_10A74FDE = v11; /*0x102176b7*/
word_10A74FDA = v9; /*0x102176c1*/
word_10A74FDC = v10; /*0x102176cd*/
word_10A74FB8 = v15[0]; /*0x102176dc*/
word_10A74FC2 = v15[2]; /*0x102176e3*/
result = sub_10214600(a1: 7u, a2: v16); /*0x102176ea*/
break; /*0x10217700*/
case 0xFFu: /*0x1021734e*/
word_10A74FCE = 0x4000; /*0x10217717*/
word_10A74FAC = 0x4000; /*0x1021771d*/
word_10A74FAA = 0x4000; /*0x10217723*/
word_10A74F98 = 0x4000; /*0x10217729*/
word_10A74F8E = 0x4000; /*0x1021772f*/
word_10A74F8C = 0x4000; /*0x10217735*/
word_10A74F9A = 0x4000; /*0x1021773b*/
byte_10A752A8 = 1; /*0x1021774e*/
word_10A74FE8 = 0x7FFF; /*0x10217755*/
word_10A74FD8 = 0x7FFF; /*0x1021775c*/
word_10A74FB0 = 0x7FFF; /*0x10217763*/
word_10A74F96 = 0x7FFF; /*0x1021776a*/
word_10A74FA2 = -16384; /*0x10217771*/
word_10A74F94 = 0x7FFF; /*0x1021777a*/
word_10A74F92 = 0x7FFF; /*0x10217781*/
word_10A74F9C = 4080; /*0x10217788*/
word_10A74F9E = 1; /*0x10217791*/
word_10A74FA0 = 16379; /*0x10217798*/
if ( dword_10A74F4C == 1 ) /*0x102177a3*/
{
sub_1021D0B0(a1: 0, a2: 1, a3: 0, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x102177a8*/
sub_1021D0B0(a1: 0, a2: 0, a3: 54, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x102177bc*/
}
else
{
sub_1021D0B0(a1: 0, a2: 1, a3: 8, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x102177c2*/
sub_1021D0B0(a1: 0, a2: 0, a3: 44, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x102177d8*/
}
sub_10217330(a1: 0); /*0x102177e1*/
sub_10217330(a1: 1); /*0x102177e7*/
sub_10217330(a1: 3); /*0x102177ee*/
sub_10217330(a1: 6); /*0x102177f5*/
sub_10217330(a1: 9); /*0x102177fc*/
sub_10217330(a1: 10); /*0x10217803*/
result = sub_10217330(a1: 13); /*0x1021780a*/
byte_10A752A8 = 0; /*0x10217812*/
break;
default:
return result;
}
return result; /*0x102173bf*/
}
