// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DF370
// address: 0x100df370
// end: 0x100df50f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100DF370(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

v4 = (unsigned __int16 *)((char *)&unk_104145D8 + 16 * a2); /*0x100df38f*/
v21 = 0; /*0x100df395*/
v20 = (unsigned __int8)byte_10414620[a1]; /*0x100df39a*/
for ( i = &word_10414618; ; ++i ) /*0x100df39e*/
{
v5 = a3[1]; /*0x100df3c6*/
v19 = v4 + 2; /*0x100df3cd*/
v6 = word_1099A3B6[*a3]; /*0x100df3e2*/
v7 = (31457 * *v4) >> 16; /*0x100df3f0*/
v8 = (31457 * v4[1]) >> 16; /*0x100df3f3*/
v9 = (v20 * (unsigned __int16)*i) >> 7; /*0x100df3f6*/
v10 = a3 + 1; /*0x100df3f9*/
if ( (unsigned __int8)byte_1099A376[v5] >= 2u ) /*0x100df3fd*/
v8 = (1431655766 * (unsigned __int64)(unsigned __int16)v8) >> 32; /*0x100df40e*/
word_1099A3B6[v5] = v6 + v8; /*0x100df412*/
v11 = v10[1]; /*0x100df41e*/
v12 = v10 + 1; /*0x100df422*/
v13 = byte_1099A376[v11]; /*0x100df425*/
if ( (v21 & 1) != 0 ) /*0x100df42b*/
{
if ( (unsigned __int8)v13 >= 2u ) /*0x100df482*/
word_1099A3B6[v11] = v6 /*0x100df4ab*/
+ ((unsigned __int64)(1431655766LL * ((unsigned __int16)v7 + (unsigned __int16)v9)) >> 32);
else
word_1099A3B6[v11] = v7 + v6 + v9; /*0x100df489*/
v14 = v12[1]; /*0x100df4b3*/
v15 = v12 + 1; /*0x100df4bd*/
if ( (unsigned __int8)byte_1099A376[v14] < 2u ) /*0x100df4c0*/
{
word_1099A3B6[v14] = v7 + v6; /*0x100df4c4*/
goto LABEL_19; /*0x100df4cc*/
}
v16 = (unsigned __int16)v7; /*0x100df4ce*/
}
else
{
if ( (unsigned __int8)v13 >= 2u ) /*0x100df42f*/
word_1099A3B6[v11] = v6 + ((1431655766 * (unsigned __int64)(unsigned __int16)v7) >> 32); /*0x100df451*/
else
word_1099A3B6[v11] = v6 + v7; /*0x100df434*/
v14 = v12[1]; /*0x100df459*/
v15 = v12 + 1; /*0x100df463*/
if ( (unsigned __int8)byte_1099A376[v14] < 2u ) /*0x100df466*/
{
word_1099A3B6[v14] = v7 + v9 + v6; /*0x100df46c*/
goto LABEL_19; /*0x100df474*/
}
v16 = (unsigned __int16)v7 + (unsigned __int16)v9; /*0x100df47c*/
}
word_1099A3B6[v14] = v6 + v16 / 3; /*0x100df4e1*/
LABEL_19:
a3 = v15 + 1; /*0x100df4f1*/
result = v21 + 1; /*0x100df4f2*/
if ( (unsigned __int8)++v21 >= 4u ) /*0x100df4f7*/
return result; /*0x100df507*/
v4 = v19; /*0x100df3a8*/
}
}
