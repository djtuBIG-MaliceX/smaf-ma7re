// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ADCF0
// address: 0x101adcf0
// end: 0x101adeac
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_101ADCF0(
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

v7 = a1; /*0x101adcf0*/
if ( a1 > 3u ) /*0x101adcfb*/
v7 = 3; /*0x101adcfd*/
v8 = byte_105ADE40[v7]; /*0x101add0f*/
result = a7; /*0x101add15*/
v10 = (unsigned __int16 *)((char *)&unk_105ADDC0 + 16 * a3); /*0x101add1c*/
v24 = v8; /*0x101add29*/
v25 = 0; /*0x101add35*/
if ( a7 != 0 ) /*0x101add3a*/
{
while ( v25 != 3 || a2 != 0 ) /*0x101add55*/
{
if ( (unsigned __int8)byte_10A1A846[a6[1]] >= 2u ) /*0x101add94*/
{
v13 = (31457 * (unsigned int)*v10) >> 16; /*0x101addb2*/
LABEL_14:
v14 = v13 / 3; /*0x101addb5*/
goto LABEL_15; /*0x101addc1*/
}
v14 = (31457 * *v10) >> 16; /*0x101adda0*/
LABEL_15:
LOWORD(v26) = v14; /*0x101addc3*/
LABEL_16:
v15 = v26; /*0x101addc7*/
v16 = v10 + 1; /*0x101addcc*/
if ( (_WORD)v26 == 0 ) /*0x101addd2*/
v15 = 1; /*0x101adddc*/
v17 = *v16; /*0x101addec*/
word_10A1A886[a6[1]] = word_10A1A886[*a6] + v15; /*0x101addf6*/
v10 = v16 + 1; /*0x101ade03*/
v27 = a6 + 2; /*0x101ade08*/
if ( (v24 & 1) != 0 ) /*0x101ade0c*/
{
v18 = v17 / -4; /*0x101ade1a*/
v19 = 0x2000 - v17 / -4; /*0x101ade2a*/
v20 = 0x7FFF - v17; /*0x101ade31*/
}
else
{
v20 = 0; /*0x101ade35*/
v19 = 0; /*0x101ade38*/
v18 = 0x2000; /*0x101ade3b*/
v17 = 0; /*0x101ade3f*/
}
if ( (a4 & 1) != 0 ) /*0x101ade4c*/
{
v18 *= 2; /*0x101ade4e*/
v19 *= 2; /*0x101ade51*/
}
v24 >>= 1; /*0x101ade54*/
a4 >>= 1; /*0x101ade58*/
word_10A1A646[*a5] = v18; /*0x101ade5f*/
v21 = a5[1]; /*0x101ade67*/
v22 = a5 + 1; /*0x101ade6b*/
word_10A1A646[v21] = v19; /*0x101ade6c*/
v23 = v22[1]; /*0x101ade74*/
v22 += 2; /*0x101ade79*/
word_10A1A646[v23] = v20; /*0x101ade7a*/
word_10A1A646[*v22] = v17; /*0x101ade89*/
a5 = v22 + 1; /*0x101ade95*/
result = ++v25; /*0x101ade96*/
if ( v25 >= a7 ) /*0x101ade9e*/
return result; /*0x101ade9e*/
a6 = v27; /*0x101add44*/
}
if ( (unsigned __int8)byte_10A1A846[a6[1]] < 2u ) /*0x101add62*/
{
v26 = (31457 * *(v10 - 2)) >> 16; /*0x101add71*/
goto LABEL_16; /*0x101add75*/
}
v13 = (31457 * (unsigned int)*(v10 - 2)) >> 16; /*0x101add84*/
goto LABEL_14; /*0x101add87*/
}
return result; /*0x101adea8*/
}
