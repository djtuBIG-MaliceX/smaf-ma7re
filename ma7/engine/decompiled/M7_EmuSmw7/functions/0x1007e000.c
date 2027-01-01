// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E000
// address: 0x1007e000
// end: 0x1007e1d9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007E000@<eax>(char a1@<cl>, int a2@<esi>, int a3, unsigned int a4, int a5, _DWORD *a6)
{
int v7; // edi
unsigned int v8; // eax
int result; // eax
unsigned int v10; // [esp+Ch] [ebp-34h] BYREF
_BYTE v11[5]; // [esp+10h] [ebp-30h] BYREF
unsigned __int8 v12; // [esp+15h] [ebp-2Bh]
unsigned __int8 v13; // [esp+16h] [ebp-2Ah]
unsigned __int8 v14; // [esp+17h] [ebp-29h]
unsigned __int8 v15; // [esp+18h] [ebp-28h]
__int16 v16; // [esp+20h] [ebp-20h] BYREF
char v17; // [esp+22h] [ebp-1Eh]
char v18; // [esp+23h] [ebp-1Dh]
_BYTE *v19; // [esp+24h] [ebp-1Ch]
int v20; // [esp+28h] [ebp-18h]
__int16 v21; // [esp+2Ch] [ebp-14h] BYREF
char v22; // [esp+2Eh] [ebp-12h]
char v23; // [esp+2Fh] [ebp-11h]
_BYTE *v24; // [esp+30h] [ebp-10h]
int v25; // [esp+34h] [ebp-Ch]
int v26; // [esp+38h] [ebp-8h]

v10 = 0; /*0x1007e01a*/
if ( a5 == 1 ) /*0x1007e022*/
{
v16 = 255; /*0x1007e08d*/
v17 = 65; /*0x1007e094*/
v18 = 73; /*0x1007e099*/
v19 = v11; /*0x1007e09e*/
v20 = 16; /*0x1007e0a2*/
v7 = sub_1009A3D0(a1: a2, a2: 65546, a3: &v16); /*0x1007e0b7*/
v10 = sub_1009A3D0(a1: a2, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x1007e0c1*/
}
else
{
if ( a5 != 15 ) /*0x1007e027*/
return -1; /*0x1007e1c6*/
v21 = 255; /*0x1007e03b*/
v22 = 65; /*0x1007e042*/
v23 = 73; /*0x1007e047*/
v24 = v11; /*0x1007e04c*/
v25 = 16; /*0x1007e050*/
v7 = sub_10095DE0(a1: a2, a2: 10, a3: 0, a4: (int)&v21); /*0x1007e05d*/
if ( v7 >= 0 ) /*0x1007e064*/
v7 = v26; /*0x1007e066*/
sub_10095DE0(a1: a2, a2: 5, a3: 0, a4: (int)&v10); /*0x1007e074*/
}
if ( v7 < 9 ) /*0x1007e0c8*/
return -1; /*0x1007e0c8*/
v8 = v11[4] | ((v11[3] | ((v11[2] | (v11[1] << 8)) << 8)) << 8); /*0x1007e0f4*/
if ( v11[0] != 2 || v8 > a4 || (v15 | ((v14 | ((v13 | (v12 << 8)) << 8)) << 8)) > a4 ) /*0x1007e12c*/
return -1; /*0x1007e12c*/
if ( HIBYTE(word_1076F43C) != 0 ) /*0x1007e139*/
return -3; /*0x1007e14f*/
if ( v10 > 0x7530 ) /*0x1007e158*/
return -1; /*0x1007e158*/
result = sub_1009A780( /*0x1007e172*/
a1: dword_1095A408,
a2: 11,
a3: a3 + v8,
a4: v15 | ((v14 | ((v13 | (v12 << 8)) << 8)) << 8),
a5: a1 & 1);
if ( result >= 0 ) /*0x1007e17c*/
{
*a6 = 0x2000000; /*0x1007e182*/
++HIBYTE(word_1076F43C); /*0x1007e192*/
dword_1095A40C = result; /*0x1007e198*/
dword_1095A410 = 11; /*0x1007e19d*/
dword_1095A414 = 1; /*0x1007e1a7*/
byte_1095A418 = 1; /*0x1007e1b1*/
}
return result; /*0x1007e13b*/
}
