// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A6FB0
// address: 0x101a6fb0
// end: 0x101a746f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A6FB0(unsigned __int8 a1)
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

result = a1; /*0x101a6fb0*/
switch ( a1 ) /*0x101a6fc4*/
{
case 0u: /*0x101a6fc4*/
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a6fe7*/
word_10A1A926 = 127; /*0x101a6fe9*/
goto LABEL_5; /*0x101a6fe9*/
case 1u: /*0x101a6fc4*/
v3 = word_10A1A928; /*0x101a705a*/
if ( (unsigned __int16)word_10A1A928 > 3u ) /*0x101a7064*/
{
v3 = 3; /*0x101a7066*/
word_10A1A928 = 3; /*0x101a706a*/
}
sub_101AC5B0( /*0x101a70a2*/
a1: 0,
a2: byte_105AD49C[13 * v3],
a3: (unsigned __int8)byte_105AD49E[13 * v3],
a4: byte_105AD49D[13 * v3] + 6,
a5: 0,
a6: "('&",
a7: "('&");
sub_101AC5B0( /*0x101a70da*/
a1: 0,
a2: byte_105AD49F[13 * (unsigned __int16)word_10A1A928],
a3: (unsigned __int8)byte_105AD4A1[13 * (unsigned __int16)word_10A1A928],
a4: byte_105AD4A0[13 * (unsigned __int16)word_10A1A928] + 9,
a5: 0,
a6: "0/1",
a7: "0/1");
sub_101AC5B0( /*0x101a7110*/
a1: 1,
a2: byte_105AD4A2[13 * (unsigned __int16)word_10A1A928],
a3: (unsigned __int8)byte_105AD4A4[13 * (unsigned __int16)word_10A1A928],
a4: byte_105AD4A3[13 * (unsigned __int16)word_10A1A928],
a5: 0,
a6: "328",
a7: "328");
sub_101AC5B0( /*0x101a7152*/
a1: 2,
a2: byte_105AD4A5[13 * (unsigned __int16)word_10A1A928],
a3: (unsigned __int8)byte_105AD4A7[13 * (unsigned __int16)word_10A1A928],
a4: byte_105AD4A6[13 * (unsigned __int16)word_10A1A928],
a5: byte_105AD4A8[13 * (unsigned __int16)word_10A1A928],
a6: "-!*+,",
a7: "-!*+,");
return sub_101A6FB0(a1: 2); /*0x101a7166*/
case 2u: /*0x101a6fc4*/
sub_101ACF40(a1: 6, a2: 2); /*0x101a716b*/
if ( word_10A1A928 == 1 ) /*0x101a717d*/
v19 = 56; /*0x101a717f*/
else
v19 = (word_10A1A928 != 3) + 63; /*0x101a718f*/
return sub_101AC5B0( /*0x101a71be*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_10A1A92A,
a4: v19,
a5: 0,
a6: asc_105AFAB0,
a7: asc_105AFAB0);
case 3u: /*0x101a6fc4*/
LABEL_5:
if ( (unsigned __int16)word_10A1A92C > 0x7Fu ) /*0x101a6ff7*/
word_10A1A92C = 127; /*0x101a6ff9*/
goto LABEL_7; /*0x101a6ff9*/
case 9u: /*0x101a6fc4*/
v4 = dword_10A1A938; /*0x101a71bf*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a71c9*/
{
if ( (unsigned __int16)dword_10A1A938 > 0x7Fu ) /*0x101a71df*/
{
v4 = 127; /*0x101a71e1*/
LOWORD(dword_10A1A938) = 127; /*0x101a71e4*/
}
}
else
{
v4 = 1; /*0x101a71cb*/
LOWORD(dword_10A1A938) = 1; /*0x101a71cf*/
}
goto LABEL_25; /*0x101a71d5*/
case 0xAu: /*0x101a6fc4*/
if ( HIWORD(dword_10A1A938) > 0x7Fu ) /*0x101a7046*/
HIWORD(dword_10A1A938) = 127; /*0x101a7048*/
return sub_101A6A10(); /*0x101a7059*/
case 0xBu: /*0x101a6fc4*/
LABEL_7:
v2 = word_10A1A93C; /*0x101a7000*/
if ( (unsigned __int16)word_10A1A93C > 1u ) /*0x101a700a*/
{
v2 = 1; /*0x101a700e*/
word_10A1A93C = 1; /*0x101a7012*/
}
return sub_101A6930(a1: word_10A1A926, a2: word_10A1A92C, a3: v2); /*0x101a7039*/
case 0xCu: /*0x101a6fc4*/
v4 = dword_10A1A938; /*0x101a71ec*/
LABEL_25:
v5 = word_10A1A93E; /*0x101a71f2*/
if ( (unsigned __int16)word_10A1A93E > 1u ) /*0x101a71fd*/
{
v5 = 1; /*0x101a71ff*/
word_10A1A93E = 1; /*0x101a7203*/
}
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a7211*/
{
v6 = 0; /*0x101a7213*/
v7 = sub_101AD980(a1: 4096); /*0x101a721a*/
}
else
{
v8 = v4; /*0x101a721f*/
v6 = *(__int16 *)((char *)&unk_105AD8D0 - v8 * 2) >> 2; /*0x101a722b*/
if ( v5 == 1 ) /*0x101a7233*/
v7 = word_105AD7D0[v8] >> 2; /*0x101a723c*/
else
v7 = sub_101AD980(a1: word_105AD7D0[v8] >> 4); /*0x101a724e*/
}
word_10A1A6E2 = v7; /*0x101a7264*/
word_10A1A6DE = v7; /*0x101a7273*/
word_10A1A6E0 = v6; /*0x101a7287*/
word_10A1A6DC = v6; /*0x101a7291*/
return sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&byte_105AFC9C); /*0x101a72a6*/
case 0xDu: /*0x101a6fc4*/
case 0xEu: /*0x101a6fc4*/
v9 = word_10A1A940; /*0x101a72a7*/
if ( (unsigned __int16)word_10A1A940 >= 0x43u ) /*0x101a72b2*/
{
if ( (unsigned __int16)word_10A1A940 <= 0x67u ) /*0x101a72be*/
goto LABEL_38; /*0x101a72be*/
v9 = 103; /*0x101a72c0*/
}
else
{
v9 = 67; /*0x101a72b4*/
}
word_10A1A940 = v9; /*0x101a72c4*/
LABEL_38:
v10 = word_10A1A942[0]; /*0x101a72cb*/
if ( word_10A1A942[0] >= 0xAu ) /*0x101a72da*/
{
if ( word_10A1A942[0] <= 0x7Fu ) /*0x101a72e5*/
goto LABEL_43; /*0x101a72e5*/
v10 = 127; /*0x101a72e7*/
}
else
{
v10 = 10; /*0x101a72dc*/
}
word_10A1A942[0] = v10; /*0x101a72ea*/
LABEL_43:
qmemcpy(v11, "56:;<).", 7); /*0x101a72f0*/
v16 = 0; /*0x101a7330*/
v13 = 0; /*0x101a7334*/
v17 = 0; /*0x101a7338*/
v14 = 0; /*0x101a733c*/
v18 = 0; /*0x101a7340*/
v15 = 0; /*0x101a7344*/
sub_101AAC10(a1: v9 - 127, a2: v10, a3: &v16, a4: &v13, a5: v12, a6: 2); /*0x101a7348*/
word_10A1A6B2 = v18; /*0x101a735c*/
word_10A1A6B0 = v17; /*0x101a7367*/
word_10A1A6BE = v15; /*0x101a7373*/
word_10A1A6BA = v13; /*0x101a737d*/
word_10A1A6BC = v14; /*0x101a7389*/
word_10A1A698 = v12[0]; /*0x101a7398*/
word_10A1A6A2 = v12[2]; /*0x101a739f*/
result = sub_101A3D90(a1: 7u, a2: v11); /*0x101a73a6*/
break; /*0x101a73b3*/
case 0xFFu: /*0x101a6fc4*/
byte_10A1A988 = 1; /*0x101a73c1*/
word_10A1A6C8 = 0x7FFF; /*0x101a73c8*/
word_10A1A6B8 = 0x7FFF; /*0x101a73cf*/
word_10A1A690 = 0x7FFF; /*0x101a73d6*/
word_10A1A676 = 0x7FFF; /*0x101a73dd*/
word_10A1A6AE = 0x4000; /*0x101a73e4*/
word_10A1A68C = 0x4000; /*0x101a73ea*/
word_10A1A68A = 0x4000; /*0x101a73f0*/
word_10A1A678 = 0x4000; /*0x101a73f6*/
word_10A1A66E = 0x4000; /*0x101a73fc*/
word_10A1A66C = 0x4000; /*0x101a7402*/
word_10A1A682 = -16384; /*0x101a7408*/
word_10A1A67A = 0x4000; /*0x101a7411*/
word_10A1A674 = 0x7FFF; /*0x101a7417*/
word_10A1A672 = 0x7FFF; /*0x101a741e*/
word_10A1A67C = 4080; /*0x101a7425*/
word_10A1A67E = 1; /*0x101a742e*/
word_10A1A680 = 16379; /*0x101a7437*/
sub_101A6FB0(a1: 0); /*0x101a7440*/
sub_101A6FB0(a1: 1); /*0x101a7447*/
sub_101A6FB0(a1: 9); /*0x101a744e*/
sub_101A6FB0(a1: 10); /*0x101a7455*/
result = sub_101A6AC0(a1: 0xDu); /*0x101a745c*/
byte_10A1A988 = 0; /*0x101a7464*/
break;
default:
return result;
}
return result; /*0x101a7036*/
}
