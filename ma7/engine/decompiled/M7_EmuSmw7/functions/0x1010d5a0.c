// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D5A0
// address: 0x1010d5a0
// end: 0x1010d7a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D5A0@<eax>(int a1@<esi>)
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

if ( sub_1010D540(this: (_BYTE *)a1) == 0 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)a1 ) /*0x1010d5b7*/
return 0; /*0x1010d7a3*/
v1 = (_WORD *)(a1 + 1548); /*0x1010d5c4*/
v20 = a1 + 1548; /*0x1010d5d4*/
for ( i = 256; i != 0; --i ) /*0x1010d5de*/
{
*(v1 - 512) = -1; /*0x1010d5e3*/
*v1 = -1; /*0x1010d5e9*/
*(v1 - 256) = 0; /*0x1010d5ee*/
++v1; /*0x1010d5f4*/
}
v3 = 1; /*0x1010d5fb*/
v4 = 2; /*0x1010d600*/
v21 = 1; /*0x1010d605*/
v5 = 0; /*0x1010d609*/
do /*0x1010d760*/
{
if ( v3 >= 0x100 || v4 >= 0x101 ) /*0x1010d621*/
return 0; /*0x1010d7a2*/
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x1010d627*/
{
v7 = *(_DWORD *)(a1 + 8); /*0x1010d62f*/
if ( v7 >= *(_DWORD *)a1 ) /*0x1010d634*/
{
v8 = 0; /*0x1010d636*/
goto LABEL_13; /*0x1010d638*/
}
v9 = *(_BYTE **)(a1 + 2060); /*0x1010d63a*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1010d640*/
*(_BYTE *)(a1 + 2065) = *v9; /*0x1010d64b*/
*(_DWORD *)(a1 + 2060) = v9 + 1; /*0x1010d655*/
*(_DWORD *)(a1 + 8) = v7 + 1; /*0x1010d65b*/
}
v8 = *(_BYTE *)(a1 + 2065) & byte_104CA118[*(char *)(a1 + 2064)]; /*0x1010d66b*/
LABEL_13:
v10 = *(_DWORD *)(a1 + 8); /*0x1010d671*/
if ( v10 >= *(_DWORD *)a1 ) /*0x1010d676*/
return 0; /*0x1010d676*/
if ( v8 != 0 ) /*0x1010d67e*/
{
++v4; /*0x1010d686*/
if ( *(_WORD *)(a1 + 524 + 2 * v5) == 0xFFFF ) /*0x1010d68c*/
*(_WORD *)(a1 + 524 + 2 * v5) = v3 + 256; /*0x1010d694*/
else
*(_WORD *)(v20 + 2 * v5) = v3 + 256; /*0x1010d6a4*/
*(_WORD *)(a1 + 1036 + 2 * v3) = v5; /*0x1010d6ae*/
v5 = v3++; /*0x1010d6b2*/
v21 = v3; /*0x1010d6b5*/
}
else
{
v11 = *(_BYTE *)(a1 + 2065); /*0x1010d6c4*/
v12 = *(_BYTE *)(a1 + 2064); /*0x1010d6ca*/
v22 = v4 - 1; /*0x1010d6d2*/
v13 = *(_BYTE *)(*(_DWORD *)(a1 + 2060))++; /*0x1010d6d6*/
*(_BYTE *)(a1 + 2065) = v13; /*0x1010d6df*/
v14 = v10 + 1; /*0x1010d6ed*/
*(_DWORD *)(a1 + 8) = v14; /*0x1010d6ee*/
v15 = (unsigned __int16)(word_104CA120[v12] & (v13 + (v11 << 8))) >> v12; /*0x1010d701*/
if ( v14 >= *(_DWORD *)a1 ) /*0x1010d706*/
return 0; /*0x1010d706*/
v16 = 2 * v5; /*0x1010d70c*/
if ( *(_WORD *)(2 * v5 + a1 + 524) == 0xFFFF ) /*0x1010d71d*/
{
*(_WORD *)(v16 + a1 + 524) = (unsigned __int8)v15; /*0x1010d71f*/
}
else
{
*(_WORD *)(v16 + v20) = (unsigned __int8)v15; /*0x1010d731*/
if ( (unsigned __int8)v15 != 0xFFFF ) /*0x1010d735*/
{
do /*0x1010d750*/
{
if ( v5 == 0 ) /*0x1010d739*/
break; /*0x1010d739*/
v5 = *(__int16 *)(v16 + a1 + 1036); /*0x1010d73b*/
v16 = 2 * v5; /*0x1010d747*/
}
while ( *(_WORD *)(2 * v5 + v20) != 0xFFFF ); /*0x1010d750*/
}
}
v4 = v22; /*0x1010d752*/
v3 = v21; /*0x1010d756*/
}
}
while ( v4 != 0 ); /*0x1010d760*/
v17 = (_WORD *)(a1 + 1548); /*0x1010d766*/
for ( j = 256; j != 0; --j ) /*0x1010d76a*/
{
if ( *(v17 - 512) == 0xFFFF ) /*0x1010d775*/
*(v17 - 512) = 0; /*0x1010d777*/
if ( *v17 == 0xFFFF ) /*0x1010d781*/
*v17 = 0; /*0x1010d783*/
++v17; /*0x1010d788*/
}
return 1; /*0x1010d796*/
}
