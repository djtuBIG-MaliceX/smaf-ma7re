// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10042640
// address: 0x10042640
// end: 0x10042738
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10042640(int a1, unsigned int *a2)
{
unsigned __int8 v2; // dl
int v3; // edx
int v4; // esi
bool v5; // zf
int v6; // edx
unsigned __int8 v7; // bl
bool v8; // cf
unsigned int *v9; // esi
_DWORD *v10; // edi
unsigned int v11; // ebx
unsigned int v12; // ecx
unsigned int v13; // ebp
unsigned int v15; // ebx
int v16; // ecx
unsigned int v17; // [esp+0h] [ebp-4h]

v9 = *(unsigned int **)(a1 + 3100); /*0x10042653*/
v10 = (_DWORD *)(a1 + 3100); /*0x1004265c*/
if ( *v9 >= *(_DWORD *)(a1 + 3124) + *(_DWORD *)(a1 + 3128) /*0x10042685*/
|| v9[1] == 255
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
v6 = *(_DWORD *)(a1 + 3116); /*0x1003f49f*/
v7 = *(_BYTE *)(a1 + 7274) + 1; /*0x1003f4a5*/
*(_BYTE *)(a1 + 7274) = v7; /*0x1003f4aa*/
if ( v6 == 7 ) /*0x1003f4b2*/
v8 = v7 < 0x21u; /*0x1003f4b8*/
else
v8 = v7 < 0x11u; /*0x1003f4b4*/
if ( !v8 ) /*0x1003f4ba*/
*(_BYTE *)(a1 + 7274) = -1; /*0x1003f4bc*/
return 1; /*0x1003f4c3*/
}
else
{
v3 = *(_DWORD *)(a1 + 3124) + *(_DWORD *)(a1 + 3128) - *(_DWORD *)(a1 + 3144); /*0x1003f412*/
v4 = v3 * *(_DWORD *)(a1 + 3120); /*0x1003f41e*/
v5 = *(_BYTE *)(a1 + 7282) == 16; /*0x1003f421*/
a2[4] = 0; /*0x1003f428*/
a2[2] = 0; /*0x1003f42b*/
a2[1] = v4; /*0x1003f42e*/
if ( v5 ) /*0x1003f431*/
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
*v10 = v9[8]; /*0x10042692*/
v11 = v9[4]; /*0x10042699*/
v17 = v9[2]; /*0x1004269c*/
v12 = v9[1]; /*0x100426a7*/
v13 = v9[3]; /*0x100426ab*/
a2[1] = *(_DWORD *)(a1 + 3120) * (*v9 - *(_DWORD *)(a1 + 3144)); /*0x100426ae*/
a2[3] = v13; /*0x100426b5*/
*a2 = v12; /*0x100426b8*/
a2[2] = v17; /*0x100426ba*/
a2[4] = v11; /*0x100426bd*/
*(_DWORD *)(a1 + 3144) = *v9; /*0x100426c2*/
if ( v9[1] == 47 ) /*0x100426ca*/
{
v9[8] = *(_DWORD *)(a1 + 3104); /*0x100426cf*/
*(_DWORD *)(a1 + 3104) = v9; /*0x100426d2*/
return 1; /*0x100426d7*/
}
else
{
v15 = sub_10178150(a1) + *v9; /*0x100426ea*/
*v9 = v15; /*0x100426ec*/
if ( v15 < *(_DWORD *)(v16 + 560) ) /*0x100426f8*/
{
sub_10041E50(a1: v9); /*0x1004270e*/
sub_1003F550(result: v10, a2: v9); /*0x1004271a*/
}
else
{
v9[8] = *(_DWORD *)(a1 + 3104); /*0x100426fd*/
*(_DWORD *)(a1 + 3104) = v9; /*0x10042700*/
}
return 1; /*0x10042705*/
}
}
}
