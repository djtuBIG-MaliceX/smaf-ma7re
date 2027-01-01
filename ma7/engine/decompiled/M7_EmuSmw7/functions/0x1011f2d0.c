// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F2D0
// address: 0x1011f2d0
// end: 0x1011f471
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011F2D0(int a1, int a2, int a3, int a4, int a5)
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

v5 = 0; /*0x1011f2da*/
for ( i = 0; i < 0x10; ++i ) /*0x1011f2e1*/
{
v5 += sub_1011E970(a1, a2, a3: i, a4: v5 + a5); /*0x1011f2fc*/
if ( a2 > 0 ) /*0x1011f300*/
a2 = 0; /*0x1011f302*/
}
sub_1011D310(a1); /*0x1011f319*/
v6 = &byte_109B5DE0[26064 * a1]; /*0x1011f32c*/
v7 = 0; /*0x1011f332*/
v21 = 16 * a1; /*0x1011f334*/
v8 = 0; /*0x1011f338*/
v19 = v6; /*0x1011f33a*/
v20 = 0; /*0x1011f33e*/
v9 = v6 + 13; /*0x1011f342*/
do /*0x1011f461*/
{
if ( a2 == 0 ) /*0x1011f34b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1011f34d*/
++v5; /*0x1011f351*/
}
v10 = (unsigned __int8)byte_104CCD70[(unsigned __int8)v19[v8 + 7]] /*0x1011f37c*/
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v6[v8 + 9]]
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v6[v8 + 11]];
v6 = v19; /*0x1011f37e*/
v11 = (unsigned __int8)byte_104CCD70[(unsigned __int8)v19[963]] /*0x1011f3a0*/
+ (unsigned __int8)byte_104CCD70[(unsigned __int8)v19[962]]
+ v10;
if ( v11 > 0xC0 ) /*0x1011f3a7*/
v11 = 192; /*0x1011f3a9*/
v12 = byte_104CCDF0[v11]; /*0x1011f3ae*/
*(_BYTE *)(v5 + a5) = -117; /*0x1011f3b8*/
*(_BYTE *)(v5 + a5 + 1) = v7 + v21; /*0x1011f3be*/
v13 = v5 + 1; /*0x1011f3c4*/
*(_BYTE *)(v13 + a5 + 1) = v12 & 0x7C | 1; /*0x1011f3c7*/
*(_BYTE *)(++v13 + a5 + 1) = 65; /*0x1011f3cc*/
*(_BYTE *)(++v13 + a5 + 1) = *v9 | (16 * *(v9 - 1)); /*0x1011f3e1*/
v13 += 2; /*0x1011f3ea*/
*(_BYTE *)(v13 + a5) = 0; /*0x1011f3eb*/
*(_BYTE *)(++v13 + a5) = 8; /*0x1011f3f0*/
*(_BYTE *)(++v13 + a5) = 0; /*0x1011f3f5*/
*(_BYTE *)(++v13 + a5) = 0; /*0x1011f3fa*/
*(_BYTE *)(++v13 + a5) = 0x80; /*0x1011f3ff*/
v5 = v13 + 1; /*0x1011f403*/
if ( a3 != 0 ) /*0x1011f406*/
{
if ( a2 == 0 ) /*0x1011f40a*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1011f40c*/
++v5; /*0x1011f410*/
}
*(_BYTE *)(v5 + a5) = -107; /*0x1011f411*/
v14 = v5 + 1; /*0x1011f415*/
*(_BYTE *)(v14 + a5) = -60; /*0x1011f416*/
v5 = v14 + 1; /*0x1011f41a*/
}
if ( a4 != 0 ) /*0x1011f420*/
{
if ( a2 == 0 ) /*0x1011f424*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1011f426*/
++v5; /*0x1011f42a*/
}
*(_BYTE *)(v5 + a5) = -106; /*0x1011f42b*/
v15 = v5 + 1; /*0x1011f42f*/
*(_BYTE *)(v15 + a5) = 0x80; /*0x1011f430*/
v5 = v15 + 1; /*0x1011f434*/
}
if ( a3 != 0 ) /*0x1011f437*/
{
if ( a2 == 0 ) /*0x1011f43b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1011f43d*/
++v5; /*0x1011f441*/
}
*(_BYTE *)(v5 + a5) = -105; /*0x1011f442*/
v16 = v5 + 1; /*0x1011f446*/
*(_BYTE *)(v16 + a5) = -4; /*0x1011f447*/
v5 = v16 + 1; /*0x1011f44b*/
}
v8 = v20 + 30; /*0x1011f450*/
++v7; /*0x1011f453*/
v9 += 30; /*0x1011f454*/
v20 += 30; /*0x1011f45d*/
}
while ( v20 < 0x1E0 ); /*0x1011f461*/
return v5; /*0x1011f467*/
}
