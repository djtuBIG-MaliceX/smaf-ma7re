// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10078380
// address: 0x10078380
// end: 0x1007851f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10078380(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

v4 = (unsigned __int16 *)((char *)&unk_10347A10 + 16 * a2); /*0x1007839f*/
v21 = 0; /*0x100783a5*/
v20 = (unsigned __int8)byte_10347A58[a1]; /*0x100783aa*/
for ( i = &word_10347A50; ; ++i ) /*0x100783ae*/
{
v5 = a3[1]; /*0x100783d6*/
v19 = v4 + 2; /*0x100783dd*/
v6 = word_1095A14E[*a3]; /*0x100783f2*/
v7 = (31457 * *v4) >> 16; /*0x10078400*/
v8 = (31457 * v4[1]) >> 16; /*0x10078403*/
v9 = (v20 * (unsigned __int16)*i) >> 7; /*0x10078406*/
v10 = a3 + 1; /*0x10078409*/
if ( (unsigned __int8)byte_1095A10E[v5] >= 2u ) /*0x1007840d*/
v8 = (1431655766 * (unsigned __int64)(unsigned __int16)v8) >> 32; /*0x1007841e*/
word_1095A14E[v5] = v6 + v8; /*0x10078422*/
v11 = v10[1]; /*0x1007842e*/
v12 = v10 + 1; /*0x10078432*/
v13 = byte_1095A10E[v11]; /*0x10078435*/
if ( (v21 & 1) != 0 ) /*0x1007843b*/
{
if ( (unsigned __int8)v13 >= 2u ) /*0x10078492*/
word_1095A14E[v11] = v6 /*0x100784bb*/
+ ((unsigned __int64)(1431655766LL * ((unsigned __int16)v7 + (unsigned __int16)v9)) >> 32);
else
word_1095A14E[v11] = v7 + v6 + v9; /*0x10078499*/
v14 = v12[1]; /*0x100784c3*/
v15 = v12 + 1; /*0x100784cd*/
if ( (unsigned __int8)byte_1095A10E[v14] < 2u ) /*0x100784d0*/
{
word_1095A14E[v14] = v7 + v6; /*0x100784d4*/
goto LABEL_19; /*0x100784dc*/
}
v16 = (unsigned __int16)v7; /*0x100784de*/
}
else
{
if ( (unsigned __int8)v13 >= 2u ) /*0x1007843f*/
word_1095A14E[v11] = v6 + ((1431655766 * (unsigned __int64)(unsigned __int16)v7) >> 32); /*0x10078461*/
else
word_1095A14E[v11] = v6 + v7; /*0x10078444*/
v14 = v12[1]; /*0x10078469*/
v15 = v12 + 1; /*0x10078473*/
if ( (unsigned __int8)byte_1095A10E[v14] < 2u ) /*0x10078476*/
{
word_1095A14E[v14] = v7 + v9 + v6; /*0x1007847c*/
goto LABEL_19; /*0x10078484*/
}
v16 = (unsigned __int16)v7 + (unsigned __int16)v9; /*0x1007848c*/
}
word_1095A14E[v14] = v6 + v16 / 3; /*0x100784f1*/
LABEL_19:
a3 = v15 + 1; /*0x10078501*/
result = v21 + 1; /*0x10078502*/
if ( (unsigned __int8)++v21 >= 4u ) /*0x10078507*/
return result; /*0x10078517*/
v4 = v19; /*0x100783b8*/
}
}
