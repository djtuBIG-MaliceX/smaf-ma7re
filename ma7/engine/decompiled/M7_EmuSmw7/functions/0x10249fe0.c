// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249FE0
// address: 0x10249fe0
// end: 0x1024a1e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10249FE0@<eax>(int a1@<esi>)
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

if ( sub_10249F80(this: (_BYTE *)a1) == 0 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)a1 ) /*0x10249ff7*/
return 0; /*0x1024a1e3*/
v1 = (_WORD *)(a1 + 1548); /*0x1024a004*/
v20 = a1 + 1548; /*0x1024a014*/
for ( i = 256; i != 0; --i ) /*0x1024a01e*/
{
*(v1 - 512) = -1; /*0x1024a023*/
*v1 = -1; /*0x1024a029*/
*(v1 - 256) = 0; /*0x1024a02e*/
++v1; /*0x1024a034*/
}
v3 = 1; /*0x1024a03b*/
v4 = 2; /*0x1024a040*/
v21 = 1; /*0x1024a045*/
v5 = 0; /*0x1024a049*/
do /*0x1024a1a0*/
{
if ( v3 >= 0x100 || v4 >= 0x101 ) /*0x1024a061*/
return 0; /*0x1024a1e2*/
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x1024a067*/
{
v7 = *(_DWORD *)(a1 + 8); /*0x1024a06f*/
if ( v7 >= *(_DWORD *)a1 ) /*0x1024a074*/
{
v8 = 0; /*0x1024a076*/
goto LABEL_13; /*0x1024a078*/
}
v9 = *(_BYTE **)(a1 + 2060); /*0x1024a07a*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1024a080*/
*(_BYTE *)(a1 + 2065) = *v9; /*0x1024a08b*/
*(_DWORD *)(a1 + 2060) = v9 + 1; /*0x1024a095*/
*(_DWORD *)(a1 + 8) = v7 + 1; /*0x1024a09b*/
}
v8 = *(_BYTE *)(a1 + 2065) & byte_107318E0[*(char *)(a1 + 2064)]; /*0x1024a0ab*/
LABEL_13:
v10 = *(_DWORD *)(a1 + 8); /*0x1024a0b1*/
if ( v10 >= *(_DWORD *)a1 ) /*0x1024a0b6*/
return 0; /*0x1024a0b6*/
if ( v8 != 0 ) /*0x1024a0be*/
{
++v4; /*0x1024a0c6*/
if ( *(_WORD *)(a1 + 524 + 2 * v5) == 0xFFFF ) /*0x1024a0cc*/
*(_WORD *)(a1 + 524 + 2 * v5) = v3 + 256; /*0x1024a0d4*/
else
*(_WORD *)(v20 + 2 * v5) = v3 + 256; /*0x1024a0e4*/
*(_WORD *)(a1 + 1036 + 2 * v3) = v5; /*0x1024a0ee*/
v5 = v3++; /*0x1024a0f2*/
v21 = v3; /*0x1024a0f5*/
}
else
{
v11 = *(_BYTE *)(a1 + 2065); /*0x1024a104*/
v12 = *(_BYTE *)(a1 + 2064); /*0x1024a10a*/
v22 = v4 - 1; /*0x1024a112*/
v13 = *(_BYTE *)(*(_DWORD *)(a1 + 2060))++; /*0x1024a116*/
*(_BYTE *)(a1 + 2065) = v13; /*0x1024a11f*/
v14 = v10 + 1; /*0x1024a12d*/
*(_DWORD *)(a1 + 8) = v14; /*0x1024a12e*/
v15 = (unsigned __int16)(word_107318E8[v12] & (v13 + (v11 << 8))) >> v12; /*0x1024a141*/
if ( v14 >= *(_DWORD *)a1 ) /*0x1024a146*/
return 0; /*0x1024a146*/
v16 = 2 * v5; /*0x1024a14c*/
if ( *(_WORD *)(2 * v5 + a1 + 524) == 0xFFFF ) /*0x1024a15d*/
{
*(_WORD *)(v16 + a1 + 524) = (unsigned __int8)v15; /*0x1024a15f*/
}
else
{
*(_WORD *)(v16 + v20) = (unsigned __int8)v15; /*0x1024a171*/
if ( (unsigned __int8)v15 != 0xFFFF ) /*0x1024a175*/
{
do /*0x1024a190*/
{
if ( v5 == 0 ) /*0x1024a179*/
break; /*0x1024a179*/
v5 = *(__int16 *)(v16 + a1 + 1036); /*0x1024a17b*/
v16 = 2 * v5; /*0x1024a187*/
}
while ( *(_WORD *)(2 * v5 + v20) != 0xFFFF ); /*0x1024a190*/
}
}
v4 = v22; /*0x1024a192*/
v3 = v21; /*0x1024a196*/
}
}
while ( v4 != 0 ); /*0x1024a1a0*/
v17 = (_WORD *)(a1 + 1548); /*0x1024a1a6*/
for ( j = 256; j != 0; --j ) /*0x1024a1aa*/
{
if ( *(v17 - 512) == 0xFFFF ) /*0x1024a1b5*/
*(v17 - 512) = 0; /*0x1024a1b7*/
if ( *v17 == 0xFFFF ) /*0x1024a1c1*/
*v17 = 0; /*0x1024a1c3*/
++v17; /*0x1024a1c8*/
}
return 1; /*0x1024a1d6*/
}
