// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E9D40
// address: 0x101e9d40
// end: 0x101e9e43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E9D40(int a1, unsigned int *a2)
{
unsigned __int8 v2; // dl
int v3; // edx
int v4; // esi
int v5; // edx
unsigned __int8 v6; // bl
bool v7; // cf
unsigned int *v8; // esi
int *v9; // edi
int v10; // edx
unsigned int v11; // ebx
unsigned int v12; // ecx
unsigned int v13; // ebp
int v14; // eax
bool v15; // zf
unsigned int v17; // ebx
int v18; // ecx
unsigned int v19; // [esp+0h] [ebp-4h]

v8 = *(unsigned int **)(a1 + 3100); /*0x101e9d53*/
v9 = (int *)(a1 + 3100); /*0x101e9d5c*/
if ( *v8 >= *(_DWORD *)(a1 + 3124) + *(_DWORD *)(a1 + 3128) /*0x101e9d85*/
|| v8[1] == 255
|| *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) )
{
v2 = *(_BYTE *)(a1 + 7274); /*0x1003f3f0*/
if ( v2 == 0xFF ) /*0x1003f3f9*/
{
return 0; /*0x1003f3fb*/
}
else if ( v2 != 0 ) /*0x1003f403*/
{
a2[1] = 0; /*0x1003f487*/
a2[3] = 0; /*0x1003f48a*/
a2[4] = 0; /*0x1003f48d*/
*a2 = 16; /*0x1003f490*/
a2[2] = v2 - 1; /*0x1003f496*/
v5 = *(_DWORD *)(a1 + 3116); /*0x1003f49f*/
v6 = *(_BYTE *)(a1 + 7274) + 1; /*0x1003f4a5*/
*(_BYTE *)(a1 + 7274) = v6; /*0x1003f4aa*/
if ( v5 == 7 ) /*0x1003f4b2*/
v7 = v6 < 0x21u; /*0x1003f4b8*/
else
v7 = v6 < 0x11u; /*0x1003f4b4*/
if ( !v7 ) /*0x1003f4ba*/
*(_BYTE *)(a1 + 7274) = -1; /*0x1003f4bc*/
return 1; /*0x1003f4c3*/
}
else
{
v3 = *(_DWORD *)(a1 + 3124) + *(_DWORD *)(a1 + 3128) - *(_DWORD *)(a1 + 3144); /*0x1003f412*/
v4 = v3 * *(_DWORD *)(a1 + 3120); /*0x1003f41e*/
v15 = *(_BYTE *)(a1 + 7282) == 16; /*0x1003f421*/
a2[4] = 0; /*0x1003f428*/
a2[2] = 0; /*0x1003f42b*/
a2[1] = v4; /*0x1003f42e*/
if ( v15 ) /*0x1003f431*/
{
a2[3] = 0; /*0x1003f45d*/
*a2 = 16; /*0x1003f460*/
*(_DWORD *)(a1 + 3144) += v3; /*0x1003f46f*/
*(_BYTE *)(a1 + 7274) = 2; /*0x1003f475*/
}
else
{
*a2 = 47; /*0x1003f433*/
a2[3] = 127; /*0x1003f439*/
*(_DWORD *)(a1 + 3144) += v3; /*0x1003f449*/
*(_BYTE *)(a1 + 7274) = 1; /*0x1003f44f*/
}
return 1; /*0x1003f456*/
}
}
else
{
v10 = *(_DWORD *)(a1 + 3144); /*0x101e9d8e*/
*v9 = v8[8]; /*0x101e9d91*/
v11 = v8[4]; /*0x101e9d98*/
v19 = v8[2]; /*0x101e9da5*/
v12 = v8[1]; /*0x101e9da9*/
v13 = v8[3]; /*0x101e9dad*/
a2[1] = *(_DWORD *)(a1 + 3120) * (*v8 - v10); /*0x101e9db0*/
a2[3] = v13; /*0x101e9db7*/
*a2 = v12; /*0x101e9dba*/
a2[2] = v19; /*0x101e9dbc*/
a2[4] = v11; /*0x101e9dbf*/
v14 = *v9; /*0x101e9dc2*/
v15 = *v9 == 0; /*0x101e9dc4*/
*(_DWORD *)(a1 + 3144) = *v8; /*0x101e9dc8*/
if ( v15 || *(_DWORD *)(v14 + 4) == 255 ) /*0x101e9dd5*/
{
v17 = sub_10178150(this: (_DWORD *)a1) + *v8; /*0x101e9df5*/
*v8 = v17; /*0x101e9df7*/
if ( v17 < *(_DWORD *)(v18 + 632) ) /*0x101e9e03*/
{
sub_101E9060(a1: v8); /*0x101e9e19*/
sub_1003F550(result: v9, a2: v8); /*0x101e9e25*/
}
else
{
v8[8] = *(_DWORD *)(a1 + 3104); /*0x101e9e08*/
*(_DWORD *)(a1 + 3104) = v8; /*0x101e9e0b*/
}
return 1; /*0x101e9e10*/
}
else
{
v8[8] = *(_DWORD *)(a1 + 3104); /*0x101e9dda*/
*(_DWORD *)(a1 + 3104) = v8; /*0x101e9ddd*/
return 1; /*0x101e9de2*/
}
}
}
