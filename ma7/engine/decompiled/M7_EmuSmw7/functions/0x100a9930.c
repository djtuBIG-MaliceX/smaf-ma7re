// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A9930
// address: 0x100a9930
// end: 0x100a9a2a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A9930(int a1, unsigned int *a2)
{
unsigned __int8 v2; // dl
int v3; // edx
int v4; // esi
bool v5; // zf
int v6; // edx
unsigned __int8 v7; // bl
bool v8; // cf
unsigned int *v9; // esi
_DWORD *v10; // ebx
int v11; // edi
unsigned int v12; // edx
int v13; // eax
unsigned int v14; // edi
unsigned int v15; // ebp
unsigned int v16; // eax
unsigned int v17; // edx
unsigned int v19; // [esp+0h] [ebp-4h]

v9 = *(unsigned int **)(a1 + 3100); /*0x100a993d*/
v10 = (_DWORD *)(a1 + 3100); /*0x100a9945*/
if ( *v9 >= *(_DWORD *)(a1 + 3124) + *(_DWORD *)(a1 + 3128) || v9[1] == 255 ) /*0x100a995e*/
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
v11 = *(_DWORD *)(a1 + 3144); /*0x100a9967*/
*v10 = v9[8]; /*0x100a996a*/
v12 = v9[4]; /*0x100a9973*/
v19 = v9[2]; /*0x100a9976*/
v13 = *(_DWORD *)(a1 + 3120) * (*v9 - v11); /*0x100a997e*/
v14 = v9[1]; /*0x100a9982*/
v15 = v9[3]; /*0x100a9986*/
a2[1] = v13; /*0x100a9989*/
a2[3] = v15; /*0x100a9990*/
*a2 = v14; /*0x100a9993*/
a2[2] = v19; /*0x100a9995*/
a2[4] = v12; /*0x100a9998*/
*(_DWORD *)(a1 + 3144) = *v9; /*0x100a999d*/
v16 = v9[1]; /*0x100a99a0*/
if ( v16 == 34 || v16 == 47 || *(_DWORD *)(a1 + 1008) <= *(_DWORD *)(a1 + 1012) ) /*0x100a99be*/
{
v9[8] = *(_DWORD *)(a1 + 3104); /*0x100a9a0b*/
*(_DWORD *)(a1 + 3104) = v9; /*0x100a9a0f*/
return 1; /*0x100a9a13*/
}
else
{
v17 = sub_100A83A0(a1) + *v9; /*0x100a99c7*/
*v9 = v17; /*0x100a99c9*/
if ( v17 < *(_DWORD *)(a1 + 488) ) /*0x100a99d5*/
{
sub_100A8F00(a1, a2: v9); /*0x100a99ed*/
sub_1003F550(result: v10, a2: v9); /*0x100a99f9*/
}
else
{
v9[8] = *(_DWORD *)(a1 + 3104); /*0x100a99da*/
*(_DWORD *)(a1 + 3104) = v9; /*0x100a99de*/
}
return 1; /*0x100a99e2*/
}
}
}
