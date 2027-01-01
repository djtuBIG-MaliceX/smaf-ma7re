// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10071410
// address: 0x10071410
// end: 0x100718b6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10071410(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
__int16 v4; // cx
__int16 v5; // si
int v6; // eax
unsigned __int16 v7; // cx
unsigned __int16 v8; // ax
unsigned __int8 v9[8]; // [esp+0h] [ebp-28h] BYREF
_WORD v10[4]; // [esp+8h] [ebp-20h] BYREF
int v11; // [esp+10h] [ebp-18h] BYREF
int v12; // [esp+14h] [ebp-14h]
int v13; // [esp+18h] [ebp-10h]
int v14; // [esp+1Ch] [ebp-Ch] BYREF
int v15; // [esp+20h] [ebp-8h]
int v16; // [esp+24h] [ebp-4h]

result = a1; /*0x10071410*/
switch ( a1 ) /*0x10071425*/
{
case 0u: /*0x10071425*/
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10071447*/
word_1095A1EE = 127; /*0x10071449*/
goto LABEL_5; /*0x10071449*/
case 1u: /*0x10071425*/
case 2u: /*0x10071425*/
sub_100778E0(a1: 1, a2: 1); /*0x100714be*/
return sub_10076EF0( /*0x100714f1*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F0,
a4: word_1095A1F2,
a5: 0,
a6: "328",
a7: "328");
case 3u: /*0x10071425*/
sub_100778E0(a1: 6, a2: 3); /*0x100714f6*/
return sub_10076EF0( /*0x10071523*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_1095A1F4,
a4: 64,
a5: 0,
a6: asc_10349758,
a7: asc_10349758);
case 4u: /*0x10071425*/
LABEL_5:
if ( (unsigned __int16)word_1095A1F6 > 0x7Fu ) /*0x10071457*/
word_1095A1F6 = 127; /*0x10071459*/
goto LABEL_7; /*0x10071459*/
case 6u: /*0x10071425*/
case 7u: /*0x10071425*/
case 8u: /*0x10071425*/
sub_100778E0(a1: 2, a2: 6); /*0x10071528*/
return sub_10076EF0( /*0x10071562*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_1095A1FA,
a4: word_1095A1FC,
a5: word_1095A1FE,
a6: "-!*+,",
a7: "-!*+,");
case 9u: /*0x10071425*/
v3 = dword_1095A200; /*0x10071563*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x1007156d*/
{
if ( (unsigned __int16)dword_1095A200 > 0x7Fu ) /*0x10071583*/
{
v3 = 127; /*0x10071585*/
LOWORD(dword_1095A200) = 127; /*0x10071588*/
}
}
else
{
v3 = 1; /*0x1007156f*/
LOWORD(dword_1095A200) = 1; /*0x10071573*/
}
goto LABEL_21; /*0x10071579*/
case 0xAu: /*0x10071425*/
if ( HIWORD(dword_1095A200) > 0x7Fu ) /*0x100714a6*/
HIWORD(dword_1095A200) = 127; /*0x100714a8*/
return sub_10071360(); /*0x100714b9*/
case 0xBu: /*0x10071425*/
LABEL_7:
v2 = word_1095A204; /*0x10071460*/
if ( (unsigned __int16)word_1095A204 > 1u ) /*0x1007146a*/
{
v2 = 1; /*0x1007146e*/
word_1095A204 = 1; /*0x10071472*/
}
return sub_10071280(a1: word_1095A1EE, a2: word_1095A1F6, a3: v2); /*0x10071499*/
case 0xCu: /*0x10071425*/
v3 = dword_1095A200; /*0x10071590*/
LABEL_21:
v4 = word_1095A206; /*0x10071596*/
if ( (unsigned __int16)word_1095A206 > 1u ) /*0x100715a1*/
{
v4 = 1; /*0x100715a3*/
word_1095A206 = 1; /*0x100715a7*/
}
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x100715b5*/
{
v5 = 0; /*0x100715bc*/
word_10959FAA = sub_10078320(a1: 4096); /*0x100715d1*/
word_10959FA6 = word_10959FAA; /*0x100715d9*/
}
else
{
v6 = v3; /*0x100715e6*/
v5 = *(__int16 *)((char *)&unk_10347578 - v6 * 2) >> 2; /*0x100715f2*/
if ( v4 == 1 ) /*0x100715fa*/
word_10959FAA = word_10347478[v6] >> 2; /*0x10071615*/
else
word_10959FAA = sub_10078320(a1: word_10347478[v6] >> 4); /*0x10071646*/
word_10959FA6 = word_10959FAA; /*0x1007161d*/
}
word_10959FA8 = v5; /*0x1007166c*/
word_10959FA4 = v5; /*0x10071676*/
return sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&byte_10349944); /*0x1007168b*/
case 0xDu: /*0x10071425*/
case 0xEu: /*0x10071425*/
v7 = word_1095A208; /*0x1007168c*/
if ( (unsigned __int16)word_1095A208 >= 0x43u ) /*0x10071697*/
{
if ( (unsigned __int16)word_1095A208 <= 0x67u ) /*0x100716a3*/
goto LABEL_35; /*0x100716a3*/
v7 = 103; /*0x100716a5*/
}
else
{
v7 = 67; /*0x10071699*/
}
word_1095A208 = v7; /*0x100716a9*/
LABEL_35:
v8 = word_1095A20A[0]; /*0x100716b0*/
if ( word_1095A20A[0] >= 0xAu ) /*0x100716bf*/
{
if ( word_1095A20A[0] <= 0x7Fu ) /*0x100716ca*/
goto LABEL_40; /*0x100716ca*/
v8 = 127; /*0x100716cc*/
}
else
{
v8 = 10; /*0x100716c1*/
}
word_1095A20A[0] = v8; /*0x100716cf*/
LABEL_40:
qmemcpy(v9, "56:;<).", 7); /*0x100716d5*/
v14 = 0; /*0x10071715*/
v11 = 0; /*0x10071719*/
v15 = 0; /*0x1007171d*/
v12 = 0; /*0x10071721*/
v16 = 0; /*0x10071725*/
v13 = 0; /*0x10071729*/
sub_10075560(a1: v7 - 127, a2: v8, a3: &v14, a4: &v11, a5: v10, a6: 2); /*0x1007172d*/
word_10959F7A = v16; /*0x10071741*/
word_10959F78 = v15; /*0x1007174c*/
word_10959F86 = v13; /*0x10071758*/
word_10959F82 = v11; /*0x10071762*/
word_10959F84 = v12; /*0x1007176e*/
word_10959F60 = v10[0]; /*0x1007177d*/
word_10959F6A = v10[2]; /*0x10071784*/
result = sub_1006E6E0(a1: 7u, a2: v9); /*0x1007178b*/
break; /*0x10071798*/
case 0xFFu: /*0x10071425*/
word_10959F76 = 0x4000; /*0x100717af*/
word_10959F54 = 0x4000; /*0x100717b5*/
word_10959F52 = 0x4000; /*0x100717bb*/
word_10959F40 = 0x4000; /*0x100717c1*/
word_10959F36 = 0x4000; /*0x100717c7*/
word_10959F34 = 0x4000; /*0x100717cd*/
word_10959F42 = 0x4000; /*0x100717d3*/
byte_1095A250 = 1; /*0x100717e6*/
word_10959F90 = 0x7FFF; /*0x100717ed*/
word_10959F80 = 0x7FFF; /*0x100717f4*/
word_10959F58 = 0x7FFF; /*0x100717fb*/
word_10959F3E = 0x7FFF; /*0x10071802*/
word_10959F4A = -16384; /*0x10071809*/
word_10959F3C = 0x7FFF; /*0x10071812*/
word_10959F3A = 0x7FFF; /*0x10071819*/
word_10959F44 = 4080; /*0x10071820*/
word_10959F46 = 1; /*0x10071829*/
word_10959F48 = 16379; /*0x10071830*/
if ( dword_10959EF4 == 1 ) /*0x1007183b*/
{
sub_10076EF0(a1: 0, a2: 1, a3: 0, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x10071840*/
sub_10076EF0(a1: 0, a2: 0, a3: 54, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x10071854*/
}
else
{
sub_10076EF0(a1: 0, a2: 1, a3: 8, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x1007185a*/
sub_10076EF0(a1: 0, a2: 0, a3: 44, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x10071870*/
}
sub_10071410(a1: 0); /*0x10071879*/
sub_10071410(a1: 1); /*0x1007187f*/
sub_10071410(a1: 3); /*0x10071886*/
sub_10071410(a1: 6); /*0x1007188d*/
sub_10071410(a1: 9); /*0x10071894*/
sub_10071410(a1: 10); /*0x1007189b*/
result = sub_10071410(a1: 13); /*0x100718a2*/
byte_1095A250 = 0; /*0x100718aa*/
break;
default:
return result;
}
return result; /*0x10071496*/
}
