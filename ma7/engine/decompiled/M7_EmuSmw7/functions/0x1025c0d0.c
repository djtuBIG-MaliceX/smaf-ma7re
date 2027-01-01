// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C0D0
// address: 0x1025c0d0
// end: 0x1025c271
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025C0D0(int a1, int a2, int a3, int a4, int a5)
{
int v5; // esi
char *v6; // edx
char v7; // cl
unsigned int v8; // ebx
_BYTE *v9; // ebp
int v10; // eax
unsigned int v11; // eax
char v12; // al
int v13; // esi
int v14; // esi
int v15; // esi
int v16; // esi
unsigned int i; // [esp+10h] [ebp-8h]
char *v19; // [esp+10h] [ebp-8h]
unsigned int v20; // [esp+14h] [ebp-4h]
char v21; // [esp+1Ch] [ebp+4h]

v5 = 0; /*0x1025c0da*/
for ( i = 0; i < 0x10; ++i ) /*0x1025c0e1*/
{
v5 += sub_1025B770(a1, a2, a3: i, a4: v5 + a5); /*0x1025c0fc*/
if ( a2 > 0 ) /*0x1025c100*/
a2 = 0; /*0x1025c102*/
}
sub_1025A110(a1); /*0x1025c119*/
v6 = &byte_10A90B20[26064 * a1]; /*0x1025c12c*/
v7 = 0; /*0x1025c132*/
v21 = 16 * a1; /*0x1025c134*/
v8 = 0; /*0x1025c138*/
v19 = v6; /*0x1025c13a*/
v20 = 0; /*0x1025c13e*/
v9 = v6 + 13; /*0x1025c142*/
do /*0x1025c261*/
{
if ( a2 == 0 ) /*0x1025c14b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1025c14d*/
++v5; /*0x1025c151*/
}
v10 = (unsigned __int8)byte_10734538[(unsigned __int8)v19[v8 + 7]] /*0x1025c17c*/
+ (unsigned __int8)byte_10734538[(unsigned __int8)v6[v8 + 9]]
+ (unsigned __int8)byte_10734538[(unsigned __int8)v6[v8 + 11]];
v6 = v19; /*0x1025c17e*/
v11 = (unsigned __int8)byte_10734538[(unsigned __int8)v19[963]] /*0x1025c1a0*/
+ (unsigned __int8)byte_10734538[(unsigned __int8)v19[962]]
+ v10;
if ( v11 > 0xC0 ) /*0x1025c1a7*/
v11 = 192; /*0x1025c1a9*/
v12 = byte_107345B8[v11]; /*0x1025c1ae*/
*(_BYTE *)(v5 + a5) = -117; /*0x1025c1b8*/
*(_BYTE *)(v5 + a5 + 1) = v7 + v21; /*0x1025c1be*/
v13 = v5 + 1; /*0x1025c1c4*/
*(_BYTE *)(v13 + a5 + 1) = v12 & 0x7C | 1; /*0x1025c1c7*/
*(_BYTE *)(++v13 + a5 + 1) = 65; /*0x1025c1cc*/
*(_BYTE *)(++v13 + a5 + 1) = *v9 | (16 * *(v9 - 1)); /*0x1025c1e1*/
v13 += 2; /*0x1025c1ea*/
*(_BYTE *)(v13 + a5) = 0; /*0x1025c1eb*/
*(_BYTE *)(++v13 + a5) = 8; /*0x1025c1f0*/
*(_BYTE *)(++v13 + a5) = 0; /*0x1025c1f5*/
*(_BYTE *)(++v13 + a5) = 0; /*0x1025c1fa*/
*(_BYTE *)(++v13 + a5) = 0x80; /*0x1025c1ff*/
v5 = v13 + 1; /*0x1025c203*/
if ( a3 != 0 ) /*0x1025c206*/
{
if ( a2 == 0 ) /*0x1025c20a*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1025c20c*/
++v5; /*0x1025c210*/
}
*(_BYTE *)(v5 + a5) = -107; /*0x1025c211*/
v14 = v5 + 1; /*0x1025c215*/
*(_BYTE *)(v14 + a5) = -60; /*0x1025c216*/
v5 = v14 + 1; /*0x1025c21a*/
}
if ( a4 != 0 ) /*0x1025c220*/
{
if ( a2 == 0 ) /*0x1025c224*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1025c226*/
++v5; /*0x1025c22a*/
}
*(_BYTE *)(v5 + a5) = -106; /*0x1025c22b*/
v15 = v5 + 1; /*0x1025c22f*/
*(_BYTE *)(v15 + a5) = 0x80; /*0x1025c230*/
v5 = v15 + 1; /*0x1025c234*/
}
if ( a3 != 0 ) /*0x1025c237*/
{
if ( a2 == 0 ) /*0x1025c23b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1025c23d*/
++v5; /*0x1025c241*/
}
*(_BYTE *)(v5 + a5) = -105; /*0x1025c242*/
v16 = v5 + 1; /*0x1025c246*/
*(_BYTE *)(v16 + a5) = -4; /*0x1025c247*/
v5 = v16 + 1; /*0x1025c24b*/
}
v8 = v20 + 30; /*0x1025c250*/
++v7; /*0x1025c253*/
v9 += 30; /*0x1025c254*/
v20 += 30; /*0x1025c25d*/
}
while ( v20 < 0x1E0 ); /*0x1025c261*/
return v5; /*0x1025c267*/
}
