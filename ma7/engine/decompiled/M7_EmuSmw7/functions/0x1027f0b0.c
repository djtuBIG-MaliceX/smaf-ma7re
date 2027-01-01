// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027F0B0
// address: 0x1027f0b0
// end: 0x1027f24f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1027F0B0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

v4 = (unsigned __int16 *)((char *)&unk_10744968 + 16 * a2); /*0x1027f0cf*/
v21 = 0; /*0x1027f0d5*/
v20 = (unsigned __int8)byte_107449B0[a1]; /*0x1027f0da*/
for ( i = &word_107449A8; ; ++i ) /*0x1027f0de*/
{
v5 = a3[1]; /*0x1027f106*/
v19 = v4 + 2; /*0x1027f10d*/
v6 = word_10AB530E[*a3]; /*0x1027f122*/
v7 = (31457 * *v4) >> 16; /*0x1027f130*/
v8 = (31457 * v4[1]) >> 16; /*0x1027f133*/
v9 = (v20 * (unsigned __int16)*i) >> 7; /*0x1027f136*/
v10 = a3 + 1; /*0x1027f139*/
if ( (unsigned __int8)byte_10AB52CE[v5] >= 2u ) /*0x1027f13d*/
v8 = (1431655766 * (unsigned __int64)(unsigned __int16)v8) >> 32; /*0x1027f14e*/
word_10AB530E[v5] = v6 + v8; /*0x1027f152*/
v11 = v10[1]; /*0x1027f15e*/
v12 = v10 + 1; /*0x1027f162*/
v13 = byte_10AB52CE[v11]; /*0x1027f165*/
if ( (v21 & 1) != 0 ) /*0x1027f16b*/
{
if ( (unsigned __int8)v13 >= 2u ) /*0x1027f1c2*/
word_10AB530E[v11] = v6 /*0x1027f1eb*/
+ ((unsigned __int64)(1431655766LL * ((unsigned __int16)v7 + (unsigned __int16)v9)) >> 32);
else
word_10AB530E[v11] = v7 + v6 + v9; /*0x1027f1c9*/
v14 = v12[1]; /*0x1027f1f3*/
v15 = v12 + 1; /*0x1027f1fd*/
if ( (unsigned __int8)byte_10AB52CE[v14] < 2u ) /*0x1027f200*/
{
word_10AB530E[v14] = v7 + v6; /*0x1027f204*/
goto LABEL_19; /*0x1027f20c*/
}
v16 = (unsigned __int16)v7; /*0x1027f20e*/
}
else
{
if ( (unsigned __int8)v13 >= 2u ) /*0x1027f16f*/
word_10AB530E[v11] = v6 + ((1431655766 * (unsigned __int64)(unsigned __int16)v7) >> 32); /*0x1027f191*/
else
word_10AB530E[v11] = v6 + v7; /*0x1027f174*/
v14 = v12[1]; /*0x1027f199*/
v15 = v12 + 1; /*0x1027f1a3*/
if ( (unsigned __int8)byte_10AB52CE[v14] < 2u ) /*0x1027f1a6*/
{
word_10AB530E[v14] = v7 + v9 + v6; /*0x1027f1ac*/
goto LABEL_19; /*0x1027f1b4*/
}
v16 = (unsigned __int16)v7 + (unsigned __int16)v9; /*0x1027f1bc*/
}
word_10AB530E[v14] = v6 + v16 / 3; /*0x1027f221*/
LABEL_19:
a3 = v15 + 1; /*0x1027f231*/
result = v21 + 1; /*0x1027f232*/
if ( (unsigned __int8)++v21 >= 4u ) /*0x1027f237*/
return result; /*0x1027f247*/
v4 = v19; /*0x1027f0e8*/
}
}
