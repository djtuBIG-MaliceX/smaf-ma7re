// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10071900
// address: 0x10071900
// end: 0x10071dbf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10071900(unsigned __int8 a1)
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
unsigned __int8 v11[8]; // [esp+0h] [ebp-28h] BYREF
_WORD v12[4]; // [esp+8h] [ebp-20h] BYREF
int v13; // [esp+10h] [ebp-18h] BYREF
int v14; // [esp+14h] [ebp-14h]
int v15; // [esp+18h] [ebp-10h]
int v16; // [esp+1Ch] [ebp-Ch] BYREF
int v17; // [esp+20h] [ebp-8h]
int v18; // [esp+24h] [ebp-4h]
char v19; // [esp+2Ch] [ebp+4h]

result = a1; /*0x10071900*/
switch ( a1 ) /*0x10071914*/
{
case 0u: /*0x10071914*/
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10071937*/
word_1095A1EE = 127; /*0x10071939*/
goto LABEL_5; /*0x10071939*/
case 1u: /*0x10071914*/
v3 = word_1095A1F0; /*0x100719aa*/
if ( (unsigned __int16)word_1095A1F0 > 3u ) /*0x100719b4*/
{
v3 = 3; /*0x100719b6*/
word_1095A1F0 = 3; /*0x100719ba*/
}
sub_10076EF0( /*0x100719f2*/
a1: 0,
a2: byte_10347144[13 * v3],
a3: (unsigned __int8)byte_10347146[13 * v3],
a4: byte_10347145[13 * v3] + 6,
a5: 0,
a6: "('&",
a7: "('&");
sub_10076EF0( /*0x10071a2a*/
a1: 0,
a2: byte_10347147[13 * (unsigned __int16)word_1095A1F0],
a3: (unsigned __int8)byte_10347149[13 * (unsigned __int16)word_1095A1F0],
a4: byte_10347148[13 * (unsigned __int16)word_1095A1F0] + 9,
a5: 0,
a6: "0/1",
a7: "0/1");
sub_10076EF0( /*0x10071a60*/
a1: 1,
a2: byte_1034714A[13 * (unsigned __int16)word_1095A1F0],
a3: (unsigned __int8)byte_1034714C[13 * (unsigned __int16)word_1095A1F0],
a4: byte_1034714B[13 * (unsigned __int16)word_1095A1F0],
a5: 0,
a6: "328",
a7: "328");
sub_10076EF0( /*0x10071aa2*/
a1: 2,
a2: byte_1034714D[13 * (unsigned __int16)word_1095A1F0],
a3: (unsigned __int8)byte_1034714F[13 * (unsigned __int16)word_1095A1F0],
a4: byte_1034714E[13 * (unsigned __int16)word_1095A1F0],
a5: byte_10347150[13 * (unsigned __int16)word_1095A1F0],
a6: "-!*+,",
a7: "-!*+,");
return sub_10071900(a1: 2); /*0x10071ab6*/
case 2u: /*0x10071914*/
sub_100778E0(a1: 6, a2: 2); /*0x10071abb*/
if ( word_1095A1F0 == 1 ) /*0x10071acd*/
v19 = 56; /*0x10071acf*/
else
v19 = (word_1095A1F0 != 3) + 63; /*0x10071adf*/
return sub_10076EF0( /*0x10071b0e*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_1095A1F2,
a4: v19,
a5: 0,
a6: asc_10349758,
a7: asc_10349758);
case 3u: /*0x10071914*/
LABEL_5:
if ( (unsigned __int16)word_1095A1F4 > 0x7Fu ) /*0x10071947*/
word_1095A1F4 = 127; /*0x10071949*/
goto LABEL_7; /*0x10071949*/
case 9u: /*0x10071914*/
v4 = dword_1095A200; /*0x10071b0f*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x10071b19*/
{
if ( (unsigned __int16)dword_1095A200 > 0x7Fu ) /*0x10071b2f*/
{
v4 = 127; /*0x10071b31*/
LOWORD(dword_1095A200) = 127; /*0x10071b34*/
}
}
else
{
v4 = 1; /*0x10071b1b*/
LOWORD(dword_1095A200) = 1; /*0x10071b1f*/
}
goto LABEL_25; /*0x10071b25*/
case 0xAu: /*0x10071914*/
if ( HIWORD(dword_1095A200) > 0x7Fu ) /*0x10071996*/
HIWORD(dword_1095A200) = 127; /*0x10071998*/
return sub_10071360(); /*0x100719a9*/
case 0xBu: /*0x10071914*/
LABEL_7:
v2 = word_1095A204; /*0x10071950*/
if ( (unsigned __int16)word_1095A204 > 1u ) /*0x1007195a*/
{
v2 = 1; /*0x1007195e*/
word_1095A204 = 1; /*0x10071962*/
}
return sub_10071280(a1: word_1095A1EE, a2: word_1095A1F4, a3: v2); /*0x10071989*/
case 0xCu: /*0x10071914*/
v4 = dword_1095A200; /*0x10071b3c*/
LABEL_25:
v5 = word_1095A206; /*0x10071b42*/
if ( (unsigned __int16)word_1095A206 > 1u ) /*0x10071b4d*/
{
v5 = 1; /*0x10071b4f*/
word_1095A206 = 1; /*0x10071b53*/
}
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x10071b61*/
{
v6 = 0; /*0x10071b63*/
v7 = sub_10078320(a1: 4096); /*0x10071b6a*/
}
else
{
v8 = v4; /*0x10071b6f*/
v6 = *(__int16 *)((char *)&unk_10347578 - v8 * 2) >> 2; /*0x10071b7b*/
if ( v5 == 1 ) /*0x10071b83*/
v7 = word_10347478[v8] >> 2; /*0x10071b8c*/
else
v7 = sub_10078320(a1: word_10347478[v8] >> 4); /*0x10071b9e*/
}
word_10959FAA = v7; /*0x10071bb4*/
word_10959FA6 = v7; /*0x10071bc3*/
word_10959FA8 = v6; /*0x10071bd7*/
word_10959FA4 = v6; /*0x10071be1*/
return sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&byte_10349944); /*0x10071bf6*/
case 0xDu: /*0x10071914*/
case 0xEu: /*0x10071914*/
v9 = word_1095A208; /*0x10071bf7*/
if ( (unsigned __int16)word_1095A208 >= 0x43u ) /*0x10071c02*/
{
if ( (unsigned __int16)word_1095A208 <= 0x67u ) /*0x10071c0e*/
goto LABEL_38; /*0x10071c0e*/
v9 = 103; /*0x10071c10*/
}
else
{
v9 = 67; /*0x10071c04*/
}
word_1095A208 = v9; /*0x10071c14*/
LABEL_38:
v10 = word_1095A20A[0]; /*0x10071c1b*/
if ( word_1095A20A[0] >= 0xAu ) /*0x10071c2a*/
{
if ( word_1095A20A[0] <= 0x7Fu ) /*0x10071c35*/
goto LABEL_43; /*0x10071c35*/
v10 = 127; /*0x10071c37*/
}
else
{
v10 = 10; /*0x10071c2c*/
}
word_1095A20A[0] = v10; /*0x10071c3a*/
LABEL_43:
qmemcpy(v11, "56:;<).", 7); /*0x10071c40*/
v16 = 0; /*0x10071c80*/
v13 = 0; /*0x10071c84*/
v17 = 0; /*0x10071c88*/
v14 = 0; /*0x10071c8c*/
v18 = 0; /*0x10071c90*/
v15 = 0; /*0x10071c94*/
sub_10075560(a1: v9 - 127, a2: v10, a3: &v16, a4: &v13, a5: v12, a6: 2); /*0x10071c98*/
word_10959F7A = v18; /*0x10071cac*/
word_10959F78 = v17; /*0x10071cb7*/
word_10959F86 = v15; /*0x10071cc3*/
word_10959F82 = v13; /*0x10071ccd*/
word_10959F84 = v14; /*0x10071cd9*/
word_10959F60 = v12[0]; /*0x10071ce8*/
word_10959F6A = v12[2]; /*0x10071cef*/
result = sub_1006E6E0(a1: 7u, a2: v11); /*0x10071cf6*/
break; /*0x10071d03*/
case 0xFFu: /*0x10071914*/
byte_1095A250 = 1; /*0x10071d11*/
word_10959F90 = 0x7FFF; /*0x10071d18*/
word_10959F80 = 0x7FFF; /*0x10071d1f*/
word_10959F58 = 0x7FFF; /*0x10071d26*/
word_10959F3E = 0x7FFF; /*0x10071d2d*/
word_10959F76 = 0x4000; /*0x10071d34*/
word_10959F54 = 0x4000; /*0x10071d3a*/
word_10959F52 = 0x4000; /*0x10071d40*/
word_10959F40 = 0x4000; /*0x10071d46*/
word_10959F36 = 0x4000; /*0x10071d4c*/
word_10959F34 = 0x4000; /*0x10071d52*/
word_10959F4A = -16384; /*0x10071d58*/
word_10959F42 = 0x4000; /*0x10071d61*/
word_10959F3C = 0x7FFF; /*0x10071d67*/
word_10959F3A = 0x7FFF; /*0x10071d6e*/
word_10959F44 = 4080; /*0x10071d75*/
word_10959F46 = 1; /*0x10071d7e*/
word_10959F48 = 16379; /*0x10071d87*/
sub_10071900(a1: 0); /*0x10071d90*/
sub_10071900(a1: 1); /*0x10071d97*/
sub_10071900(a1: 9); /*0x10071d9e*/
sub_10071900(a1: 10); /*0x10071da5*/
result = sub_10071410(a1: 0xDu); /*0x10071dac*/
byte_1095A250 = 0; /*0x10071db4*/
break;
default:
return result;
}
return result; /*0x10071986*/
}
