// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10146CD0
// address: 0x10146cd0
// end: 0x10146e9d
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_10146CD0(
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

v7 = a1; /*0x10146cdc*/
if ( a1 > 3u ) /*0x10146ce4*/
v7 = 3; /*0x10146ce6*/
v8 = byte_104E1278[v7]; /*0x10146cf8*/
result = a7; /*0x10146cfe*/
v10 = (unsigned __int16 *)((char *)&unk_104E11F8 + 16 * a3); /*0x10146d05*/
v25 = v8; /*0x10146d12*/
v26 = 0; /*0x10146d1e*/
if ( a7 != 0 ) /*0x10146d23*/
{
while ( v26 != 3 || a2 != 0 ) /*0x10146d3e*/
{
if ( (unsigned __int8)byte_109DA5DE[a6[1]] >= 2u ) /*0x10146d7d*/
{
v13 = (31457 * (unsigned int)*v10) >> 16; /*0x10146d9b*/
LABEL_14:
v14 = v13 / 3; /*0x10146d9e*/
goto LABEL_15; /*0x10146daa*/
}
v14 = (31457 * *v10) >> 16; /*0x10146d89*/
LABEL_15:
LOWORD(v27) = v14; /*0x10146dac*/
LABEL_16:
v15 = v27; /*0x10146db0*/
v16 = v10 + 1; /*0x10146db5*/
if ( (_WORD)v27 == 0 ) /*0x10146dbb*/
v15 = 1; /*0x10146dc5*/
v17 = *v16; /*0x10146dd5*/
word_109DA61E[a6[1]] = word_109DA61E[*a6] + v15; /*0x10146ddf*/
v10 = v16 + 1; /*0x10146dec*/
v24 = a6 + 2; /*0x10146df1*/
if ( (v25 & 1) != 0 ) /*0x10146df5*/
{
v18 = v17 / -4; /*0x10146e03*/
v19 = 0x2000 - v17 / -4; /*0x10146e13*/
v20 = 0x7FFF - v17; /*0x10146e1a*/
}
else
{
v20 = 0; /*0x10146e1e*/
v19 = 0; /*0x10146e21*/
v18 = 0x2000; /*0x10146e24*/
v17 = 0; /*0x10146e28*/
}
if ( (a4 & 1) != 0 ) /*0x10146e35*/
{
v18 *= 2; /*0x10146e37*/
v19 *= 2; /*0x10146e3a*/
}
v25 >>= 1; /*0x10146e3d*/
a4 >>= 1; /*0x10146e41*/
word_109DA3DE[*a5] = v18; /*0x10146e48*/
v21 = a5[1]; /*0x10146e50*/
v22 = a5 + 1; /*0x10146e54*/
word_109DA3DE[v21] = v19; /*0x10146e55*/
v23 = v22[1]; /*0x10146e5d*/
v22 += 2; /*0x10146e62*/
word_109DA3DE[v23] = v20; /*0x10146e63*/
word_109DA3DE[*v22] = v17; /*0x10146e72*/
a5 = v22 + 1; /*0x10146e7e*/
result = ++v26; /*0x10146e7f*/
if ( v26 >= a7 ) /*0x10146e87*/
return result; /*0x10146e87*/
a6 = v24; /*0x10146d2d*/
}
if ( (unsigned __int8)byte_109DA5DE[a6[1]] < 2u ) /*0x10146d4b*/
{
v27 = (31457 * *(v10 - 2)) >> 16; /*0x10146d5a*/
goto LABEL_16; /*0x10146d5e*/
}
v13 = (31457 * (unsigned int)*(v10 - 2)) >> 16; /*0x10146d6d*/
goto LABEL_14; /*0x10146d70*/
}
return result; /*0x10146e95*/
}
