// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E4F0
// address: 0x1021e4f0
// end: 0x1021e68f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1021E4F0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

v4 = (unsigned __int16 *)((char *)&unk_1067BDA0 + 16 * a2); /*0x1021e50f*/
v21 = 0; /*0x1021e515*/
v20 = (unsigned __int8)byte_1067BDE8[a1]; /*0x1021e51a*/
for ( i = &word_1067BDE0; ; ++i ) /*0x1021e51e*/
{
v5 = a3[1]; /*0x1021e546*/
v19 = v4 + 2; /*0x1021e54d*/
v6 = word_10A751A6[*a3]; /*0x1021e562*/
v7 = (31457 * *v4) >> 16; /*0x1021e570*/
v8 = (31457 * v4[1]) >> 16; /*0x1021e573*/
v9 = (v20 * (unsigned __int16)*i) >> 7; /*0x1021e576*/
v10 = a3 + 1; /*0x1021e579*/
if ( (unsigned __int8)byte_10A75166[v5] >= 2u ) /*0x1021e57d*/
v8 = (1431655766 * (unsigned __int64)(unsigned __int16)v8) >> 32; /*0x1021e58e*/
word_10A751A6[v5] = v6 + v8; /*0x1021e592*/
v11 = v10[1]; /*0x1021e59e*/
v12 = v10 + 1; /*0x1021e5a2*/
v13 = byte_10A75166[v11]; /*0x1021e5a5*/
if ( (v21 & 1) != 0 ) /*0x1021e5ab*/
{
if ( (unsigned __int8)v13 >= 2u ) /*0x1021e602*/
word_10A751A6[v11] = v6 /*0x1021e62b*/
+ ((unsigned __int64)(1431655766LL * ((unsigned __int16)v7 + (unsigned __int16)v9)) >> 32);
else
word_10A751A6[v11] = v7 + v6 + v9; /*0x1021e609*/
v14 = v12[1]; /*0x1021e633*/
v15 = v12 + 1; /*0x1021e63d*/
if ( (unsigned __int8)byte_10A75166[v14] < 2u ) /*0x1021e640*/
{
word_10A751A6[v14] = v7 + v6; /*0x1021e644*/
goto LABEL_19; /*0x1021e64c*/
}
v16 = (unsigned __int16)v7; /*0x1021e64e*/
}
else
{
if ( (unsigned __int8)v13 >= 2u ) /*0x1021e5af*/
word_10A751A6[v11] = v6 + ((1431655766 * (unsigned __int64)(unsigned __int16)v7) >> 32); /*0x1021e5d1*/
else
word_10A751A6[v11] = v6 + v7; /*0x1021e5b4*/
v14 = v12[1]; /*0x1021e5d9*/
v15 = v12 + 1; /*0x1021e5e3*/
if ( (unsigned __int8)byte_10A75166[v14] < 2u ) /*0x1021e5e6*/
{
word_10A751A6[v14] = v7 + v9 + v6; /*0x1021e5ec*/
goto LABEL_19; /*0x1021e5f4*/
}
v16 = (unsigned __int16)v7 + (unsigned __int16)v9; /*0x1021e5fc*/
}
word_10A751A6[v14] = v6 + v16 / 3; /*0x1021e661*/
LABEL_19:
a3 = v15 + 1; /*0x1021e671*/
result = v21 + 1; /*0x1021e672*/
if ( (unsigned __int8)++v21 >= 4u ) /*0x1021e677*/
return result; /*0x1021e687*/
v4 = v19; /*0x1021e528*/
}
}
