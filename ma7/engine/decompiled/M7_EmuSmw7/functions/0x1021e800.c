// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E800
// address: 0x1021e800
// end: 0x1021e9cd
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_1021E800(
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

v7 = a1; /*0x1021e80c*/
if ( a1 > 3u ) /*0x1021e814*/
v7 = 3; /*0x1021e816*/
v8 = byte_1067BE78[v7]; /*0x1021e828*/
result = a7; /*0x1021e82e*/
v10 = (unsigned __int16 *)((char *)&unk_1067BDF8 + 16 * a3); /*0x1021e835*/
v25 = v8; /*0x1021e842*/
v26 = 0; /*0x1021e84e*/
if ( a7 != 0 ) /*0x1021e853*/
{
while ( v26 != 3 || a2 != 0 ) /*0x1021e86e*/
{
if ( (unsigned __int8)byte_10A75166[a6[1]] >= 2u ) /*0x1021e8ad*/
{
v13 = (31457 * (unsigned int)*v10) >> 16; /*0x1021e8cb*/
LABEL_14:
v14 = v13 / 3; /*0x1021e8ce*/
goto LABEL_15; /*0x1021e8da*/
}
v14 = (31457 * *v10) >> 16; /*0x1021e8b9*/
LABEL_15:
LOWORD(v27) = v14; /*0x1021e8dc*/
LABEL_16:
v15 = v27; /*0x1021e8e0*/
v16 = v10 + 1; /*0x1021e8e5*/
if ( (_WORD)v27 == 0 ) /*0x1021e8eb*/
v15 = 1; /*0x1021e8f5*/
v17 = *v16; /*0x1021e905*/
word_10A751A6[a6[1]] = word_10A751A6[*a6] + v15; /*0x1021e90f*/
v10 = v16 + 1; /*0x1021e91c*/
v24 = a6 + 2; /*0x1021e921*/
if ( (v25 & 1) != 0 ) /*0x1021e925*/
{
v18 = v17 / -4; /*0x1021e933*/
v19 = 0x2000 - v17 / -4; /*0x1021e943*/
v20 = 0x7FFF - v17; /*0x1021e94a*/
}
else
{
v20 = 0; /*0x1021e94e*/
v19 = 0; /*0x1021e951*/
v18 = 0x2000; /*0x1021e954*/
v17 = 0; /*0x1021e958*/
}
if ( (a4 & 1) != 0 ) /*0x1021e965*/
{
v18 *= 2; /*0x1021e967*/
v19 *= 2; /*0x1021e96a*/
}
v25 >>= 1; /*0x1021e96d*/
a4 >>= 1; /*0x1021e971*/
word_10A74F66[*a5] = v18; /*0x1021e978*/
v21 = a5[1]; /*0x1021e980*/
v22 = a5 + 1; /*0x1021e984*/
word_10A74F66[v21] = v19; /*0x1021e985*/
v23 = v22[1]; /*0x1021e98d*/
v22 += 2; /*0x1021e992*/
word_10A74F66[v23] = v20; /*0x1021e993*/
word_10A74F66[*v22] = v17; /*0x1021e9a2*/
a5 = v22 + 1; /*0x1021e9ae*/
result = ++v26; /*0x1021e9af*/
if ( v26 >= a7 ) /*0x1021e9b7*/
return result; /*0x1021e9b7*/
a6 = v24; /*0x1021e85d*/
}
if ( (unsigned __int8)byte_10A75166[a6[1]] < 2u ) /*0x1021e87b*/
{
v27 = (31457 * *(v10 - 2)) >> 16; /*0x1021e88a*/
goto LABEL_16; /*0x1021e88e*/
}
v13 = (31457 * (unsigned int)*(v10 - 2)) >> 16; /*0x1021e89d*/
goto LABEL_14; /*0x1021e8a0*/
}
return result; /*0x1021e9c5*/
}
