// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027F3C0
// address: 0x1027f3c0
// end: 0x1027f58d
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_1027F3C0(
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
unsigned __int8 *v24; // [esp+0h] [ebp-10h]
unsigned __int8 v25; // [esp+14h] [ebp+4h]
unsigned __int8 v26; // [esp+1Ch] [ebp+Ch]
int v27; // [esp+28h] [ebp+18h]

v7 = a1; /*0x1027f3cc*/
if ( a1 > 3u ) /*0x1027f3d4*/
v7 = 3; /*0x1027f3d6*/
v8 = byte_10744A40[v7]; /*0x1027f3e8*/
result = a7; /*0x1027f3ee*/
v10 = (unsigned __int16 *)((char *)&unk_107449C0 + 16 * a3); /*0x1027f3f5*/
v25 = v8; /*0x1027f402*/
v26 = 0; /*0x1027f40e*/
if ( a7 != 0 ) /*0x1027f413*/
{
while ( v26 != 3 || a2 != 0 ) /*0x1027f42e*/
{
if ( (unsigned __int8)byte_10AB52CE[a6[1]] >= 2u ) /*0x1027f46d*/
{
v13 = (31457 * (unsigned int)*v10) >> 16; /*0x1027f48b*/
LABEL_14:
v14 = v13 / 3; /*0x1027f48e*/
goto LABEL_15; /*0x1027f49a*/
}
v14 = (31457 * *v10) >> 16; /*0x1027f479*/
LABEL_15:
LOWORD(v27) = v14; /*0x1027f49c*/
LABEL_16:
v15 = v27; /*0x1027f4a0*/
v16 = v10 + 1; /*0x1027f4a5*/
if ( (_WORD)v27 == 0 ) /*0x1027f4ab*/
v15 = 1; /*0x1027f4b5*/
v17 = *v16; /*0x1027f4c5*/
word_10AB530E[a6[1]] = word_10AB530E[*a6] + v15; /*0x1027f4cf*/
v10 = v16 + 1; /*0x1027f4dc*/
v24 = a6 + 2; /*0x1027f4e1*/
if ( (v25 & 1) != 0 ) /*0x1027f4e5*/
{
v18 = v17 / -4; /*0x1027f4f3*/
v19 = 0x2000 - v17 / -4; /*0x1027f503*/
v20 = 0x7FFF - v17; /*0x1027f50a*/
}
else
{
v20 = 0; /*0x1027f50e*/
v19 = 0; /*0x1027f511*/
v18 = 0x2000; /*0x1027f514*/
v17 = 0; /*0x1027f518*/
}
if ( (a4 & 1) != 0 ) /*0x1027f525*/
{
v18 *= 2; /*0x1027f527*/
v19 *= 2; /*0x1027f52a*/
}
v25 >>= 1; /*0x1027f52d*/
a4 >>= 1; /*0x1027f531*/
word_10AB50CE[*a5] = v18; /*0x1027f538*/
v21 = a5[1]; /*0x1027f540*/
v22 = a5 + 1; /*0x1027f544*/
word_10AB50CE[v21] = v19; /*0x1027f545*/
v23 = v22[1]; /*0x1027f54d*/
v22 += 2; /*0x1027f552*/
word_10AB50CE[v23] = v20; /*0x1027f553*/
word_10AB50CE[*v22] = v17; /*0x1027f562*/
a5 = v22 + 1; /*0x1027f56e*/
result = ++v26; /*0x1027f56f*/
if ( v26 >= a7 ) /*0x1027f577*/
return result; /*0x1027f577*/
a6 = v24; /*0x1027f41d*/
}
if ( (unsigned __int8)byte_10AB52CE[a6[1]] < 2u ) /*0x1027f43b*/
{
v27 = (31457 * *(v10 - 2)) >> 16; /*0x1027f44a*/
goto LABEL_16; /*0x1027f44e*/
}
v13 = (31457 * (unsigned int)*(v10 - 2)) >> 16; /*0x1027f45d*/
goto LABEL_14; /*0x1027f460*/
}
return result; /*0x1027f585*/
}
