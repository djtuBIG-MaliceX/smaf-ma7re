// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101469C0
// address: 0x101469c0
// end: 0x10146b5f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101469C0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
{
unsigned __int16 *v4; // edx
int v5; // ebx
__int16 v6; // di
int v7; // esi
int v8; // eax
int v9; // ebp
unsigned __int8 *v10; // ecx
int v11; // ebx
unsigned __int8 *v12; // ecx
char v13; // al
int v14; // ebx
unsigned __int8 *v15; // ecx
int v16; // edx
char result; // al
unsigned __int16 *v19; // [esp+10h] [ebp-8h]
int v20; // [esp+14h] [ebp-4h]
char v21; // [esp+20h] [ebp+8h]
__int16 *i; // [esp+24h] [ebp+Ch]

v4 = (unsigned __int16 *)((char *)&unk_104E11A0 + 16 * a2); /*0x101469df*/
v21 = 0; /*0x101469e5*/
v20 = (unsigned __int8)byte_104E11E8[a1]; /*0x101469ea*/
for ( i = &word_104E11E0; ; ++i ) /*0x101469ee*/
{
v5 = a3[1]; /*0x10146a16*/
v19 = v4 + 2; /*0x10146a1d*/
v6 = word_109DA61E[*a3]; /*0x10146a32*/
v7 = (31457 * *v4) >> 16; /*0x10146a40*/
v8 = (31457 * v4[1]) >> 16; /*0x10146a43*/
v9 = (v20 * (unsigned __int16)*i) >> 7; /*0x10146a46*/
v10 = a3 + 1; /*0x10146a49*/
if ( (unsigned __int8)byte_109DA5DE[v5] >= 2u ) /*0x10146a4d*/
v8 = (1431655766 * (unsigned __int64)(unsigned __int16)v8) >> 32; /*0x10146a5e*/
word_109DA61E[v5] = v6 + v8; /*0x10146a62*/
v11 = v10[1]; /*0x10146a6e*/
v12 = v10 + 1; /*0x10146a72*/
v13 = byte_109DA5DE[v11]; /*0x10146a75*/
if ( (v21 & 1) != 0 ) /*0x10146a7b*/
{
if ( (unsigned __int8)v13 >= 2u ) /*0x10146ad2*/
word_109DA61E[v11] = v6 /*0x10146afb*/
+ ((unsigned __int64)(1431655766LL * ((unsigned __int16)v7 + (unsigned __int16)v9)) >> 32);
else
word_109DA61E[v11] = v7 + v6 + v9; /*0x10146ad9*/
v14 = v12[1]; /*0x10146b03*/
v15 = v12 + 1; /*0x10146b0d*/
if ( (unsigned __int8)byte_109DA5DE[v14] < 2u ) /*0x10146b10*/
{
word_109DA61E[v14] = v7 + v6; /*0x10146b14*/
goto LABEL_19; /*0x10146b1c*/
}
v16 = (unsigned __int16)v7; /*0x10146b1e*/
}
else
{
if ( (unsigned __int8)v13 >= 2u ) /*0x10146a7f*/
word_109DA61E[v11] = v6 + ((1431655766 * (unsigned __int64)(unsigned __int16)v7) >> 32); /*0x10146aa1*/
else
word_109DA61E[v11] = v6 + v7; /*0x10146a84*/
v14 = v12[1]; /*0x10146aa9*/
v15 = v12 + 1; /*0x10146ab3*/
if ( (unsigned __int8)byte_109DA5DE[v14] < 2u ) /*0x10146ab6*/
{
word_109DA61E[v14] = v7 + v9 + v6; /*0x10146abc*/
goto LABEL_19; /*0x10146ac4*/
}
v16 = (unsigned __int16)v7 + (unsigned __int16)v9; /*0x10146acc*/
}
word_109DA61E[v14] = v6 + v16 / 3; /*0x10146b31*/
LABEL_19:
a3 = v15 + 1; /*0x10146b41*/
result = v21 + 1; /*0x10146b42*/
if ( (unsigned __int8)++v21 >= 4u ) /*0x10146b47*/
return result; /*0x10146b57*/
v4 = v19; /*0x101469f8*/
}
}
