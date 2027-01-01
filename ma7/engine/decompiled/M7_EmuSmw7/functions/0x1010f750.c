// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010F750
// address: 0x1010f750
// end: 0x1010f87d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010F750(int a1, unsigned int *a2)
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
unsigned int v12; // edx
unsigned int v13; // ebp
unsigned __int8 *v14; // ecx
int v15; // eax
unsigned __int8 v16; // dl
int v17; // ecx
unsigned int v18; // edx
unsigned int v19; // ebp
int v21; // [esp+0h] [ebp-4h]
unsigned int v22; // [esp+8h] [ebp+4h]

v9 = *(unsigned int **)(a1 + 3100); /*0x1010f75d*/
v10 = (_DWORD *)(a1 + 3100); /*0x1010f767*/
v21 = a1 + 72 * v9[7] + 60; /*0x1010f777*/
if ( *v9 >= *(_DWORD *)(a1 + 3124) + *(_DWORD *)(a1 + 3128) || v9[1] == 255 ) /*0x1010f78e*/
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
*v10 = v9[8]; /*0x1010f797*/
v11 = v9[3]; /*0x1010f79c*/
v12 = v9[4]; /*0x1010f7a3*/
v22 = v9[2]; /*0x1010f7a6*/
v13 = v9[1]; /*0x1010f7b4*/
a2[1] = v10[5] * (*v9 - v10[11]); /*0x1010f7b7*/
a2[2] = v22; /*0x1010f7be*/
*a2 = v13; /*0x1010f7c1*/
a2[3] = v11; /*0x1010f7c3*/
a2[4] = v12; /*0x1010f7c6*/
v10[11] = *v9; /*0x1010f7cb*/
v14 = (unsigned __int8 *)(v9[6] + v9[5]); /*0x1010f7d1*/
v15 = *v14; /*0x1010f7d6*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x1010f7da*/
{
v17 = 1; /*0x1010f7f7*/
}
else
{
v16 = v14[1]; /*0x1010f7de*/
v17 = 2; /*0x1010f7e8*/
v15 = (v16 & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x1010f7f0*/
}
v18 = v17 + v9[6]; /*0x1010f801*/
v19 = v15 + *v9; /*0x1010f803*/
v9[6] = v18; /*0x1010f805*/
*v9 = v19; /*0x1010f80e*/
if ( v19 >= *(_DWORD *)(v21 + 68) || v18 >= *(_DWORD *)(v21 + 28) ) /*0x1010f81d*/
{
v9[8] = v10[1]; /*0x1010f85e*/
v10[1] = v9; /*0x1010f861*/
return 1; /*0x1010f866*/
}
else
{
if ( v9[7] == 7 ) /*0x1010f825*/
sub_1010F660(a1: v9, a2: (int)v10); /*0x1010f827*/
else
sub_1010F1E0(a1: v9, a2: (int)v10); /*0x1010f840*/
sub_1003F550(result: v10, a2: v9); /*0x1010f830*/
return 1; /*0x1010f837*/
}
}
}
