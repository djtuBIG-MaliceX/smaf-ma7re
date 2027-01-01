// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DF680
// address: 0x100df680
// end: 0x100df84d
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_100DF680(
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

v7 = a1; /*0x100df68c*/
if ( a1 > 3u ) /*0x100df694*/
v7 = 3; /*0x100df696*/
v8 = byte_104146B0[v7]; /*0x100df6a8*/
result = a7; /*0x100df6ae*/
v10 = (unsigned __int16 *)((char *)&unk_10414630 + 16 * a3); /*0x100df6b5*/
v25 = v8; /*0x100df6c2*/
v26 = 0; /*0x100df6ce*/
if ( a7 != 0 ) /*0x100df6d3*/
{
while ( v26 != 3 || a2 != 0 ) /*0x100df6ee*/
{
if ( (unsigned __int8)byte_1099A376[a6[1]] >= 2u ) /*0x100df72d*/
{
v13 = (31457 * (unsigned int)*v10) >> 16; /*0x100df74b*/
LABEL_14:
v14 = v13 / 3; /*0x100df74e*/
goto LABEL_15; /*0x100df75a*/
}
v14 = (31457 * *v10) >> 16; /*0x100df739*/
LABEL_15:
LOWORD(v27) = v14; /*0x100df75c*/
LABEL_16:
v15 = v27; /*0x100df760*/
v16 = v10 + 1; /*0x100df765*/
if ( (_WORD)v27 == 0 ) /*0x100df76b*/
v15 = 1; /*0x100df775*/
v17 = *v16; /*0x100df785*/
word_1099A3B6[a6[1]] = word_1099A3B6[*a6] + v15; /*0x100df78f*/
v10 = v16 + 1; /*0x100df79c*/
v24 = a6 + 2; /*0x100df7a1*/
if ( (v25 & 1) != 0 ) /*0x100df7a5*/
{
v18 = v17 / -4; /*0x100df7b3*/
v19 = 0x2000 - v17 / -4; /*0x100df7c3*/
v20 = 0x7FFF - v17; /*0x100df7ca*/
}
else
{
v20 = 0; /*0x100df7ce*/
v19 = 0; /*0x100df7d1*/
v18 = 0x2000; /*0x100df7d4*/
v17 = 0; /*0x100df7d8*/
}
if ( (a4 & 1) != 0 ) /*0x100df7e5*/
{
v18 *= 2; /*0x100df7e7*/
v19 *= 2; /*0x100df7ea*/
}
v25 >>= 1; /*0x100df7ed*/
a4 >>= 1; /*0x100df7f1*/
word_1099A176[*a5] = v18; /*0x100df7f8*/
v21 = a5[1]; /*0x100df800*/
v22 = a5 + 1; /*0x100df804*/
word_1099A176[v21] = v19; /*0x100df805*/
v23 = v22[1]; /*0x100df80d*/
v22 += 2; /*0x100df812*/
word_1099A176[v23] = v20; /*0x100df813*/
word_1099A176[*v22] = v17; /*0x100df822*/
a5 = v22 + 1; /*0x100df82e*/
result = ++v26; /*0x100df82f*/
if ( v26 >= a7 ) /*0x100df837*/
return result; /*0x100df837*/
a6 = v24; /*0x100df6dd*/
}
if ( (unsigned __int8)byte_1099A376[a6[1]] < 2u ) /*0x100df6fb*/
{
v27 = (31457 * *(v10 - 2)) >> 16; /*0x100df70a*/
goto LABEL_16; /*0x100df70e*/
}
v13 = (31457 * (unsigned int)*(v10 - 2)) >> 16; /*0x100df71d*/
goto LABEL_14; /*0x100df720*/
}
return result; /*0x100df845*/
}
