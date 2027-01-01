// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10078690
// address: 0x10078690
// end: 0x1007884c
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_10078690(
unsigned __int16 a1,
__int16 a2,
unsigned __int16 a3,
unsigned __int8 a4,
unsigned __int8 *a5,
unsigned __int8 *a6,
unsigned __int8 a7,
...)
{
unsigned __int16 v7; // ax
char v8; // cl
char result; // al
unsigned __int16 *v10; // ebp
signed int v13; // edx
int v14; // eax
__int16 v15; // ax
_WORD *v16; // ebp
__int16 v17; // bx
__int16 v18; // ax
__int16 v19; // si
__int16 v20; // di
int v21; // eax
unsigned __int8 *v22; // ecx
int v23; // edx
unsigned __int8 v24; // [esp+Ch] [ebp+4h]
unsigned __int8 v25; // [esp+14h] [ebp+Ch]
int v26; // [esp+20h] [ebp+18h]
unsigned __int8 *v27; // [esp+20h] [ebp+18h]

v7 = a1; /*0x10078690*/
if ( a1 > 3u ) /*0x1007869b*/
v7 = 3; /*0x1007869d*/
v8 = byte_10347AE8[v7]; /*0x100786af*/
result = a7; /*0x100786b5*/
v10 = (unsigned __int16 *)((char *)&unk_10347A68 + 16 * a3); /*0x100786bc*/
v24 = v8; /*0x100786c9*/
v25 = 0; /*0x100786d5*/
if ( a7 != 0 ) /*0x100786da*/
{
while ( v25 != 3 || a2 != 0 ) /*0x100786f5*/
{
if ( (unsigned __int8)byte_1095A10E[a6[1]] >= 2u ) /*0x10078734*/
{
v13 = (31457 * (unsigned int)*v10) >> 16; /*0x10078752*/
LABEL_14:
v14 = v13 / 3; /*0x10078755*/
goto LABEL_15; /*0x10078761*/
}
v14 = (31457 * *v10) >> 16; /*0x10078740*/
LABEL_15:
LOWORD(v26) = v14; /*0x10078763*/
LABEL_16:
v15 = v26; /*0x10078767*/
v16 = v10 + 1; /*0x1007876c*/
if ( (_WORD)v26 == 0 ) /*0x10078772*/
v15 = 1; /*0x1007877c*/
v17 = *v16; /*0x1007878c*/
word_1095A14E[a6[1]] = word_1095A14E[*a6] + v15; /*0x10078796*/
v10 = v16 + 1; /*0x100787a3*/
v27 = a6 + 2; /*0x100787a8*/
if ( (v24 & 1) != 0 ) /*0x100787ac*/
{
v18 = v17 / -4; /*0x100787ba*/
v19 = 0x2000 - v17 / -4; /*0x100787ca*/
v20 = 0x7FFF - v17; /*0x100787d1*/
}
else
{
v20 = 0; /*0x100787d5*/
v19 = 0; /*0x100787d8*/
v18 = 0x2000; /*0x100787db*/
v17 = 0; /*0x100787df*/
}
if ( (a4 & 1) != 0 ) /*0x100787ec*/
{
v18 *= 2; /*0x100787ee*/
v19 *= 2; /*0x100787f1*/
}
v24 >>= 1; /*0x100787f4*/
a4 >>= 1; /*0x100787f8*/
word_10959F0E[*a5] = v18; /*0x100787ff*/
v21 = a5[1]; /*0x10078807*/
v22 = a5 + 1; /*0x1007880b*/
word_10959F0E[v21] = v19; /*0x1007880c*/
v23 = v22[1]; /*0x10078814*/
v22 += 2; /*0x10078819*/
word_10959F0E[v23] = v20; /*0x1007881a*/
word_10959F0E[*v22] = v17; /*0x10078829*/
a5 = v22 + 1; /*0x10078835*/
result = ++v25; /*0x10078836*/
if ( v25 >= a7 ) /*0x1007883e*/
return result; /*0x1007883e*/
a6 = v27; /*0x100786e4*/
}
if ( (unsigned __int8)byte_1095A10E[a6[1]] < 2u ) /*0x10078702*/
{
v26 = (31457 * *(v10 - 2)) >> 16; /*0x10078711*/
goto LABEL_16; /*0x10078715*/
}
v13 = (31457 * (unsigned int)*(v10 - 2)) >> 16; /*0x10078724*/
goto LABEL_14; /*0x10078727*/
}
return result; /*0x10078848*/
}
