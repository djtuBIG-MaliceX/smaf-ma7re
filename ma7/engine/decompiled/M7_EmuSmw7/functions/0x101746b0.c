// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101746B0
// address: 0x101746b0
// end: 0x101748b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101746B0@<eax>(int a1@<esi>)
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

if ( sub_10174650(this: (_BYTE *)a1) == 0 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)a1 ) /*0x101746c7*/
return 0; /*0x101748b3*/
v1 = (_WORD *)(a1 + 1548); /*0x101746d4*/
v20 = a1 + 1548; /*0x101746e4*/
for ( i = 256; i != 0; --i ) /*0x101746ee*/
{
*(v1 - 512) = -1; /*0x101746f3*/
*v1 = -1; /*0x101746f9*/
*(v1 - 256) = 0; /*0x101746fe*/
++v1; /*0x10174704*/
}
v3 = 1; /*0x1017470b*/
v4 = 2; /*0x10174710*/
v21 = 1; /*0x10174715*/
v5 = 0; /*0x10174719*/
do /*0x10174870*/
{
if ( v3 >= 0x100 || v4 >= 0x101 ) /*0x10174731*/
return 0; /*0x101748b2*/
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x10174737*/
{
v7 = *(_DWORD *)(a1 + 8); /*0x1017473f*/
if ( v7 >= *(_DWORD *)a1 ) /*0x10174744*/
{
v8 = 0; /*0x10174746*/
goto LABEL_13; /*0x10174748*/
}
v9 = *(_BYTE **)(a1 + 2060); /*0x1017474a*/
*(_BYTE *)(a1 + 2064) = 7; /*0x10174750*/
*(_BYTE *)(a1 + 2065) = *v9; /*0x1017475b*/
*(_DWORD *)(a1 + 2060) = v9 + 1; /*0x10174765*/
*(_DWORD *)(a1 + 8) = v7 + 1; /*0x1017476b*/
}
v8 = *(_BYTE *)(a1 + 2065) & byte_10596CE0[*(char *)(a1 + 2064)]; /*0x1017477b*/
LABEL_13:
v10 = *(_DWORD *)(a1 + 8); /*0x10174781*/
if ( v10 >= *(_DWORD *)a1 ) /*0x10174786*/
return 0; /*0x10174786*/
if ( v8 != 0 ) /*0x1017478e*/
{
++v4; /*0x10174796*/
if ( *(_WORD *)(a1 + 524 + 2 * v5) == 0xFFFF ) /*0x1017479c*/
*(_WORD *)(a1 + 524 + 2 * v5) = v3 + 256; /*0x101747a4*/
else
*(_WORD *)(v20 + 2 * v5) = v3 + 256; /*0x101747b4*/
*(_WORD *)(a1 + 1036 + 2 * v3) = v5; /*0x101747be*/
v5 = v3++; /*0x101747c2*/
v21 = v3; /*0x101747c5*/
}
else
{
v11 = *(_BYTE *)(a1 + 2065); /*0x101747d4*/
v12 = *(_BYTE *)(a1 + 2064); /*0x101747da*/
v22 = v4 - 1; /*0x101747e2*/
v13 = *(_BYTE *)(*(_DWORD *)(a1 + 2060))++; /*0x101747e6*/
*(_BYTE *)(a1 + 2065) = v13; /*0x101747ef*/
v14 = v10 + 1; /*0x101747fd*/
*(_DWORD *)(a1 + 8) = v14; /*0x101747fe*/
v15 = (unsigned __int16)(word_10596CE8[v12] & (v13 + (v11 << 8))) >> v12; /*0x10174811*/
if ( v14 >= *(_DWORD *)a1 ) /*0x10174816*/
return 0; /*0x10174816*/
v16 = 2 * v5; /*0x1017481c*/
if ( *(_WORD *)(2 * v5 + a1 + 524) == 0xFFFF ) /*0x1017482d*/
{
*(_WORD *)(v16 + a1 + 524) = (unsigned __int8)v15; /*0x1017482f*/
}
else
{
*(_WORD *)(v16 + v20) = (unsigned __int8)v15; /*0x10174841*/
if ( (unsigned __int8)v15 != 0xFFFF ) /*0x10174845*/
{
do /*0x10174860*/
{
if ( v5 == 0 ) /*0x10174849*/
break; /*0x10174849*/
v5 = *(__int16 *)(v16 + a1 + 1036); /*0x1017484b*/
v16 = 2 * v5; /*0x10174857*/
}
while ( *(_WORD *)(2 * v5 + v20) != 0xFFFF ); /*0x10174860*/
}
}
v4 = v22; /*0x10174862*/
v3 = v21; /*0x10174866*/
}
}
while ( v4 != 0 ); /*0x10174870*/
v17 = (_WORD *)(a1 + 1548); /*0x10174876*/
for ( j = 256; j != 0; --j ) /*0x1017487a*/
{
if ( *(v17 - 512) == 0xFFFF ) /*0x10174885*/
*(v17 - 512) = 0; /*0x10174887*/
if ( *v17 == 0xFFFF ) /*0x10174891*/
*v17 = 0; /*0x10174893*/
++v17; /*0x10174898*/
}
return 1; /*0x101748a6*/
}
