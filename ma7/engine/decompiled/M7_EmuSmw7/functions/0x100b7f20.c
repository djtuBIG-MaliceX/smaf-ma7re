// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7F20
// address: 0x100b7f20
// end: 0x100b80c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B7F20(int a1, int a2, int a3, int a4, int a5)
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

v5 = 0; /*0x100b7f2a*/
for ( i = 0; i < 0x10; ++i ) /*0x100b7f31*/
{
v5 += sub_100B75C0(a1, a2, a3: i, a4: v5 + a5); /*0x100b7f4c*/
if ( a2 > 0 ) /*0x100b7f50*/
a2 = 0; /*0x100b7f52*/
}
sub_100B5F60(a1); /*0x100b7f69*/
v6 = &byte_10975B78[26064 * a1]; /*0x100b7f7c*/
v7 = 0; /*0x100b7f82*/
v21 = 16 * a1; /*0x100b7f84*/
v8 = 0; /*0x100b7f88*/
v19 = v6; /*0x100b7f8a*/
v20 = 0; /*0x100b7f8e*/
v9 = v6 + 13; /*0x100b7f92*/
do /*0x100b80b1*/
{
if ( a2 == 0 ) /*0x100b7f9b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x100b7f9d*/
++v5; /*0x100b7fa1*/
}
v10 = (unsigned __int8)byte_104001A8[(unsigned __int8)v19[v8 + 7]] /*0x100b7fcc*/
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v6[v8 + 9]]
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v6[v8 + 11]];
v6 = v19; /*0x100b7fce*/
v11 = (unsigned __int8)byte_104001A8[(unsigned __int8)v19[963]] /*0x100b7ff0*/
+ (unsigned __int8)byte_104001A8[(unsigned __int8)v19[962]]
+ v10;
if ( v11 > 0xC0 ) /*0x100b7ff7*/
v11 = 192; /*0x100b7ff9*/
v12 = byte_10400228[v11]; /*0x100b7ffe*/
*(_BYTE *)(v5 + a5) = -117; /*0x100b8008*/
*(_BYTE *)(v5 + a5 + 1) = v7 + v21; /*0x100b800e*/
v13 = v5 + 1; /*0x100b8014*/
*(_BYTE *)(v13 + a5 + 1) = v12 & 0x7C | 1; /*0x100b8017*/
*(_BYTE *)(++v13 + a5 + 1) = 65; /*0x100b801c*/
*(_BYTE *)(++v13 + a5 + 1) = *v9 | (16 * *(v9 - 1)); /*0x100b8031*/
v13 += 2; /*0x100b803a*/
*(_BYTE *)(v13 + a5) = 0; /*0x100b803b*/
*(_BYTE *)(++v13 + a5) = 8; /*0x100b8040*/
*(_BYTE *)(++v13 + a5) = 0; /*0x100b8045*/
*(_BYTE *)(++v13 + a5) = 0; /*0x100b804a*/
*(_BYTE *)(++v13 + a5) = 0x80; /*0x100b804f*/
v5 = v13 + 1; /*0x100b8053*/
if ( a3 != 0 ) /*0x100b8056*/
{
if ( a2 == 0 ) /*0x100b805a*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x100b805c*/
++v5; /*0x100b8060*/
}
*(_BYTE *)(v5 + a5) = -107; /*0x100b8061*/
v14 = v5 + 1; /*0x100b8065*/
*(_BYTE *)(v14 + a5) = -60; /*0x100b8066*/
v5 = v14 + 1; /*0x100b806a*/
}
if ( a4 != 0 ) /*0x100b8070*/
{
if ( a2 == 0 ) /*0x100b8074*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x100b8076*/
++v5; /*0x100b807a*/
}
*(_BYTE *)(v5 + a5) = -106; /*0x100b807b*/
v15 = v5 + 1; /*0x100b807f*/
*(_BYTE *)(v15 + a5) = 0x80; /*0x100b8080*/
v5 = v15 + 1; /*0x100b8084*/
}
if ( a3 != 0 ) /*0x100b8087*/
{
if ( a2 == 0 ) /*0x100b808b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x100b808d*/
++v5; /*0x100b8091*/
}
*(_BYTE *)(v5 + a5) = -105; /*0x100b8092*/
v16 = v5 + 1; /*0x100b8096*/
*(_BYTE *)(v16 + a5) = -4; /*0x100b8097*/
v5 = v16 + 1; /*0x100b809b*/
}
v8 = v20 + 30; /*0x100b80a0*/
++v7; /*0x100b80a3*/
v9 += 30; /*0x100b80a4*/
v20 += 30; /*0x100b80ad*/
}
while ( v20 < 0x1E0 ); /*0x100b80b1*/
return v5; /*0x100b80b7*/
}
