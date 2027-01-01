// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003DDD0
// address: 0x1003ddd0
// end: 0x1003dfd9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003DDD0@<eax>(int a1@<esi>)
{
_WORD *v1; // eax
int i; // edx
unsigned int v3; // eax
unsigned int v4; // edx
unsigned int v5; // ebp
unsigned int v7; // edi
char v8; // cl
_BYTE *v9; // ecx
unsigned int v10; // edi
unsigned __int8 v11; // bl
char v12; // cl
unsigned __int8 v13; // dl
unsigned int v14; // edi
__int16 v15; // ax
int v16; // ecx
_WORD *v17; // eax
int j; // ecx
int v20; // [esp+0h] [ebp-10h]
int v21; // [esp+4h] [ebp-Ch]
unsigned int v22; // [esp+Ch] [ebp-4h]

if ( sub_1003DD70(this: (_BYTE *)a1) == 0 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)a1 ) /*0x1003dde7*/
return 0; /*0x1003dfd3*/
v1 = (_WORD *)(a1 + 1548); /*0x1003ddf4*/
v20 = a1 + 1548; /*0x1003de04*/
for ( i = 256; i != 0; --i ) /*0x1003de0e*/
{
*(v1 - 512) = -1; /*0x1003de13*/
*v1 = -1; /*0x1003de19*/
*(v1 - 256) = 0; /*0x1003de1e*/
++v1; /*0x1003de24*/
}
v3 = 1; /*0x1003de2b*/
v4 = 2; /*0x1003de30*/
v21 = 1; /*0x1003de35*/
v5 = 0; /*0x1003de39*/
do /*0x1003df90*/
{
if ( v3 >= 0x100 || v4 >= 0x101 ) /*0x1003de51*/
return 0; /*0x1003dfd2*/
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x1003de57*/
{
v7 = *(_DWORD *)(a1 + 8); /*0x1003de5f*/
if ( v7 >= *(_DWORD *)a1 ) /*0x1003de64*/
{
v8 = 0; /*0x1003de66*/
goto LABEL_13; /*0x1003de68*/
}
v9 = *(_BYTE **)(a1 + 2060); /*0x1003de6a*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1003de70*/
*(_BYTE *)(a1 + 2065) = *v9; /*0x1003de7b*/
*(_DWORD *)(a1 + 2060) = v9 + 1; /*0x1003de85*/
*(_DWORD *)(a1 + 8) = v7 + 1; /*0x1003de8b*/
}
v8 = *(_BYTE *)(a1 + 2065) & byte_10330980[*(char *)(a1 + 2064)]; /*0x1003de9b*/
LABEL_13:
v10 = *(_DWORD *)(a1 + 8); /*0x1003dea1*/
if ( v10 >= *(_DWORD *)a1 ) /*0x1003dea6*/
return 0; /*0x1003dea6*/
if ( v8 != 0 ) /*0x1003deae*/
{
++v4; /*0x1003deb6*/
if ( *(_WORD *)(a1 + 524 + 2 * v5) == 0xFFFF ) /*0x1003debc*/
*(_WORD *)(a1 + 524 + 2 * v5) = v3 + 256; /*0x1003dec4*/
else
*(_WORD *)(v20 + 2 * v5) = v3 + 256; /*0x1003ded4*/
*(_WORD *)(a1 + 1036 + 2 * v3) = v5; /*0x1003dede*/
v5 = v3++; /*0x1003dee2*/
v21 = v3; /*0x1003dee5*/
}
else
{
v11 = *(_BYTE *)(a1 + 2065); /*0x1003def4*/
v12 = *(_BYTE *)(a1 + 2064); /*0x1003defa*/
v22 = v4 - 1; /*0x1003df02*/
v13 = *(_BYTE *)(*(_DWORD *)(a1 + 2060))++; /*0x1003df06*/
*(_BYTE *)(a1 + 2065) = v13; /*0x1003df0f*/
v14 = v10 + 1; /*0x1003df1d*/
*(_DWORD *)(a1 + 8) = v14; /*0x1003df1e*/
v15 = (unsigned __int16)(word_10330988[v12] & (v13 + (v11 << 8))) >> v12; /*0x1003df31*/
if ( v14 >= *(_DWORD *)a1 ) /*0x1003df36*/
return 0; /*0x1003df36*/
v16 = 2 * v5; /*0x1003df3c*/
if ( *(_WORD *)(2 * v5 + a1 + 524) == 0xFFFF ) /*0x1003df4d*/
{
*(_WORD *)(v16 + a1 + 524) = (unsigned __int8)v15; /*0x1003df4f*/
}
else
{
*(_WORD *)(v16 + v20) = (unsigned __int8)v15; /*0x1003df61*/
if ( (unsigned __int8)v15 != 0xFFFF ) /*0x1003df65*/
{
do /*0x1003df80*/
{
if ( v5 == 0 ) /*0x1003df69*/
break; /*0x1003df69*/
v5 = *(__int16 *)(v16 + a1 + 1036); /*0x1003df6b*/
v16 = 2 * v5; /*0x1003df77*/
}
while ( *(_WORD *)(2 * v5 + v20) != 0xFFFF ); /*0x1003df80*/
}
}
v4 = v22; /*0x1003df82*/
v3 = v21; /*0x1003df86*/
}
}
while ( v4 != 0 ); /*0x1003df90*/
v17 = (_WORD *)(a1 + 1548); /*0x1003df96*/
for ( j = 256; j != 0; --j ) /*0x1003df9a*/
{
if ( *(v17 - 512) == 0xFFFF ) /*0x1003dfa5*/
*(v17 - 512) = 0; /*0x1003dfa7*/
if ( *v17 == 0xFFFF ) /*0x1003dfb1*/
*v17 = 0; /*0x1003dfb3*/
++v17; /*0x1003dfb8*/
}
return 1; /*0x1003dfc6*/
}
