// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E980
// address: 0x1018e980
// end: 0x1018ea80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E980(char a1, unsigned int *a2)
{
unsigned int *v2; // edx
int v4; // ebp
_BYTE *v5; // eax
int i; // ecx
unsigned int v7; // ecx
unsigned int v8; // eax
unsigned int v9; // esi
unsigned int v10; // ecx
unsigned int v11; // eax
unsigned int v12; // edi
unsigned int *v13; // ecx
int v14; // ebp
unsigned int v15; // eax
unsigned int v16; // ebx
unsigned int *v17; // [esp+0h] [ebp-18h]
int v18; // [esp+4h] [ebp-14h]
_DWORD v19[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v20; // [esp+1Ch] [ebp+4h]

v2 = a2; /*0x1018e980*/
if ( *a2 > 4 ) /*0x1018e993*/
return -2; /*0x1018e995*/
v4 = 112 * (a1 & 3) + dword_10A119D0; /*0x1018e9a8*/
v18 = v4; /*0x1018e9ab*/
v5 = (_BYTE *)(v4 + 76); /*0x1018e9af*/
for ( i = 4; i != 0; --i ) /*0x1018e9b2*/
{
*v5 = 0; /*0x1018e9b7*/
v5 += 8; /*0x1018e9ba*/
}
v7 = a2[2]; /*0x1018e9c3*/
v19[0] = a2[1]; /*0x1018e9c6*/
v8 = a2[3]; /*0x1018e9ca*/
v9 = *a2; /*0x1018e9ce*/
v19[1] = v7; /*0x1018e9d0*/
v10 = a2[4]; /*0x1018e9d4*/
v19[2] = v8; /*0x1018e9d7*/
v11 = 0; /*0x1018e9db*/
v19[3] = v10; /*0x1018e9e0*/
if ( v9 != 0 ) /*0x1018e9e4*/
{
do /*0x1018e9fd*/
{
if ( v19[v11] > *(_DWORD *)(v4 + 16) ) /*0x1018e9f4*/
return -2; /*0x1018ea76*/
++v11; /*0x1018e9fa*/
}
while ( v11 < v9 ); /*0x1018e9fd*/
v12 = 1; /*0x1018ea03*/
v13 = v19; /*0x1018ea08*/
v14 = v4 + 72; /*0x1018ea0c*/
do /*0x1018ea60*/
{
v15 = *v13; /*0x1018ea12*/
v16 = v12; /*0x1018ea14*/
v20 = v12; /*0x1018ea16*/
if ( v12 < v9 ) /*0x1018ea1a*/
{
do /*0x1018ea45*/
{
v17 = &v19[v16]; /*0x1018ea24*/
if ( v15 > *v17 ) /*0x1018ea2c*/
{
v15 = *v17; /*0x1018ea32*/
*v17 = *v13; /*0x1018ea36*/
v16 = v20; /*0x1018ea38*/
*v13 = v15; /*0x1018ea3c*/
}
v20 = ++v16; /*0x1018ea41*/
}
while ( v16 < v9 ); /*0x1018ea45*/
v2 = a2; /*0x1018ea47*/
}
*(_DWORD *)v14 = v15; /*0x1018ea4b*/
*(_BYTE *)(v14 + 4) = 1; /*0x1018ea4e*/
v9 = *v2; /*0x1018ea52*/
v14 += 8; /*0x1018ea54*/
++v12; /*0x1018ea57*/
++v13; /*0x1018ea5b*/
}
while ( v12 - 1 < *v2 ); /*0x1018ea60*/
v4 = v18; /*0x1018ea62*/
}
*(_BYTE *)(v4 + 62) = 0; /*0x1018ea69*/
return 0; /*0x1018e99a*/
}
