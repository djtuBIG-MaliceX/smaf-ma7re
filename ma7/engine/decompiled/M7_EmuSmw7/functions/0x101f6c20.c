// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6C20
// address: 0x101f6c20
// end: 0x101f6dc1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F6C20(int a1, int a2, int a3, int a4, int a5)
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

v5 = 0; /*0x101f6c2a*/
for ( i = 0; i < 0x10; ++i ) /*0x101f6c31*/
{
v5 += sub_101F62C0(a1, a2, a3: i, a4: v5 + a5); /*0x101f6c4c*/
if ( a2 > 0 ) /*0x101f6c50*/
a2 = 0; /*0x101f6c52*/
}
sub_101F4C60(a1); /*0x101f6c69*/
v6 = &byte_10A50968[26064 * a1]; /*0x101f6c7c*/
v7 = 0; /*0x101f6c82*/
v21 = 16 * a1; /*0x101f6c84*/
v8 = 0; /*0x101f6c88*/
v19 = v6; /*0x101f6c8a*/
v20 = 0; /*0x101f6c8e*/
v9 = v6 + 13; /*0x101f6c92*/
do /*0x101f6db1*/
{
if ( a2 == 0 ) /*0x101f6c9b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x101f6c9d*/
++v5; /*0x101f6ca1*/
}
v10 = (unsigned __int8)byte_10667970[(unsigned __int8)v19[v8 + 7]] /*0x101f6ccc*/
+ (unsigned __int8)byte_10667970[(unsigned __int8)v6[v8 + 9]]
+ (unsigned __int8)byte_10667970[(unsigned __int8)v6[v8 + 11]];
v6 = v19; /*0x101f6cce*/
v11 = (unsigned __int8)byte_10667970[(unsigned __int8)v19[963]] /*0x101f6cf0*/
+ (unsigned __int8)byte_10667970[(unsigned __int8)v19[962]]
+ v10;
if ( v11 > 0xC0 ) /*0x101f6cf7*/
v11 = 192; /*0x101f6cf9*/
v12 = byte_106679F0[v11]; /*0x101f6cfe*/
*(_BYTE *)(v5 + a5) = -117; /*0x101f6d08*/
*(_BYTE *)(v5 + a5 + 1) = v7 + v21; /*0x101f6d0e*/
v13 = v5 + 1; /*0x101f6d14*/
*(_BYTE *)(v13 + a5 + 1) = v12 & 0x7C | 1; /*0x101f6d17*/
*(_BYTE *)(++v13 + a5 + 1) = 65; /*0x101f6d1c*/
*(_BYTE *)(++v13 + a5 + 1) = *v9 | (16 * *(v9 - 1)); /*0x101f6d31*/
v13 += 2; /*0x101f6d3a*/
*(_BYTE *)(v13 + a5) = 0; /*0x101f6d3b*/
*(_BYTE *)(++v13 + a5) = 8; /*0x101f6d40*/
*(_BYTE *)(++v13 + a5) = 0; /*0x101f6d45*/
*(_BYTE *)(++v13 + a5) = 0; /*0x101f6d4a*/
*(_BYTE *)(++v13 + a5) = 0x80; /*0x101f6d4f*/
v5 = v13 + 1; /*0x101f6d53*/
if ( a3 != 0 ) /*0x101f6d56*/
{
if ( a2 == 0 ) /*0x101f6d5a*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x101f6d5c*/
++v5; /*0x101f6d60*/
}
*(_BYTE *)(v5 + a5) = -107; /*0x101f6d61*/
v14 = v5 + 1; /*0x101f6d65*/
*(_BYTE *)(v14 + a5) = -60; /*0x101f6d66*/
v5 = v14 + 1; /*0x101f6d6a*/
}
if ( a4 != 0 ) /*0x101f6d70*/
{
if ( a2 == 0 ) /*0x101f6d74*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x101f6d76*/
++v5; /*0x101f6d7a*/
}
*(_BYTE *)(v5 + a5) = -106; /*0x101f6d7b*/
v15 = v5 + 1; /*0x101f6d7f*/
*(_BYTE *)(v15 + a5) = 0x80; /*0x101f6d80*/
v5 = v15 + 1; /*0x101f6d84*/
}
if ( a3 != 0 ) /*0x101f6d87*/
{
if ( a2 == 0 ) /*0x101f6d8b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x101f6d8d*/
++v5; /*0x101f6d91*/
}
*(_BYTE *)(v5 + a5) = -105; /*0x101f6d92*/
v16 = v5 + 1; /*0x101f6d96*/
*(_BYTE *)(v16 + a5) = -4; /*0x101f6d97*/
v5 = v16 + 1; /*0x101f6d9b*/
}
v8 = v20 + 30; /*0x101f6da0*/
++v7; /*0x101f6da3*/
v9 += 30; /*0x101f6da4*/
v20 += 30; /*0x101f6dad*/
}
while ( v20 < 0x1E0 ); /*0x101f6db1*/
return v5; /*0x101f6db7*/
}
