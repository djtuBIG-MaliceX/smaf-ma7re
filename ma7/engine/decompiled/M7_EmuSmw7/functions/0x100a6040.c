// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6040
// address: 0x100a6040
// end: 0x100a6249
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A6040@<eax>(int a1@<esi>)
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

if ( sub_100A5FE0(this: (_BYTE *)a1) == 0 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)a1 ) /*0x100a6057*/
return 0; /*0x100a6243*/
v1 = (_WORD *)(a1 + 1548); /*0x100a6064*/
v20 = a1 + 1548; /*0x100a6074*/
for ( i = 256; i != 0; --i ) /*0x100a607e*/
{
*(v1 - 512) = -1; /*0x100a6083*/
*v1 = -1; /*0x100a6089*/
*(v1 - 256) = 0; /*0x100a608e*/
++v1; /*0x100a6094*/
}
v3 = 1; /*0x100a609b*/
v4 = 2; /*0x100a60a0*/
v21 = 1; /*0x100a60a5*/
v5 = 0; /*0x100a60a9*/
do /*0x100a6200*/
{
if ( v3 >= 0x100 || v4 >= 0x101 ) /*0x100a60c1*/
return 0; /*0x100a6242*/
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x100a60c7*/
{
v7 = *(_DWORD *)(a1 + 8); /*0x100a60cf*/
if ( v7 >= *(_DWORD *)a1 ) /*0x100a60d4*/
{
v8 = 0; /*0x100a60d6*/
goto LABEL_13; /*0x100a60d8*/
}
v9 = *(_BYTE **)(a1 + 2060); /*0x100a60da*/
*(_BYTE *)(a1 + 2064) = 7; /*0x100a60e0*/
*(_BYTE *)(a1 + 2065) = *v9; /*0x100a60eb*/
*(_DWORD *)(a1 + 2060) = v9 + 1; /*0x100a60f5*/
*(_DWORD *)(a1 + 8) = v7 + 1; /*0x100a60fb*/
}
v8 = *(_BYTE *)(a1 + 2065) & byte_103FD550[*(char *)(a1 + 2064)]; /*0x100a610b*/
LABEL_13:
v10 = *(_DWORD *)(a1 + 8); /*0x100a6111*/
if ( v10 >= *(_DWORD *)a1 ) /*0x100a6116*/
return 0; /*0x100a6116*/
if ( v8 != 0 ) /*0x100a611e*/
{
++v4; /*0x100a6126*/
if ( *(_WORD *)(a1 + 524 + 2 * v5) == 0xFFFF ) /*0x100a612c*/
*(_WORD *)(a1 + 524 + 2 * v5) = v3 + 256; /*0x100a6134*/
else
*(_WORD *)(v20 + 2 * v5) = v3 + 256; /*0x100a6144*/
*(_WORD *)(a1 + 1036 + 2 * v3) = v5; /*0x100a614e*/
v5 = v3++; /*0x100a6152*/
v21 = v3; /*0x100a6155*/
}
else
{
v11 = *(_BYTE *)(a1 + 2065); /*0x100a6164*/
v12 = *(_BYTE *)(a1 + 2064); /*0x100a616a*/
v22 = v4 - 1; /*0x100a6172*/
v13 = *(_BYTE *)(*(_DWORD *)(a1 + 2060))++; /*0x100a6176*/
*(_BYTE *)(a1 + 2065) = v13; /*0x100a617f*/
v14 = v10 + 1; /*0x100a618d*/
*(_DWORD *)(a1 + 8) = v14; /*0x100a618e*/
v15 = (unsigned __int16)(word_103FD558[v12] & (v13 + (v11 << 8))) >> v12; /*0x100a61a1*/
if ( v14 >= *(_DWORD *)a1 ) /*0x100a61a6*/
return 0; /*0x100a61a6*/
v16 = 2 * v5; /*0x100a61ac*/
if ( *(_WORD *)(2 * v5 + a1 + 524) == 0xFFFF ) /*0x100a61bd*/
{
*(_WORD *)(v16 + a1 + 524) = (unsigned __int8)v15; /*0x100a61bf*/
}
else
{
*(_WORD *)(v16 + v20) = (unsigned __int8)v15; /*0x100a61d1*/
if ( (unsigned __int8)v15 != 0xFFFF ) /*0x100a61d5*/
{
do /*0x100a61f0*/
{
if ( v5 == 0 ) /*0x100a61d9*/
break; /*0x100a61d9*/
v5 = *(__int16 *)(v16 + a1 + 1036); /*0x100a61db*/
v16 = 2 * v5; /*0x100a61e7*/
}
while ( *(_WORD *)(2 * v5 + v20) != 0xFFFF ); /*0x100a61f0*/
}
}
v4 = v22; /*0x100a61f2*/
v3 = v21; /*0x100a61f6*/
}
}
while ( v4 != 0 ); /*0x100a6200*/
v17 = (_WORD *)(a1 + 1548); /*0x100a6206*/
for ( j = 256; j != 0; --j ) /*0x100a620a*/
{
if ( *(v17 - 512) == 0xFFFF ) /*0x100a6215*/
*(v17 - 512) = 0; /*0x100a6217*/
if ( *v17 == 0xFFFF ) /*0x100a6221*/
*v17 = 0; /*0x100a6223*/
++v17; /*0x100a6228*/
}
return 1; /*0x100a6236*/
}
