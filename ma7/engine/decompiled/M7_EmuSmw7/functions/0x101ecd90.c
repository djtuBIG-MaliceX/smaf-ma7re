// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ECD90
// address: 0x101ecd90
// end: 0x101ece45
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ECD90(int a1, _DWORD *a2)
{
unsigned __int8 v2; // dl
int v3; // edx
int v4; // esi
bool v5; // zf
int v6; // edx
unsigned __int8 v7; // bl
bool v8; // cf
int result; // eax
int v10; // esi
int v11; // ecx
unsigned int *v12; // eax
unsigned int v13; // ecx
unsigned int *v14; // eax
unsigned int v15; // eax

if ( a1 == 0 ) /*0x101ecd96*/
return -2; /*0x101ecd98*/
v10 = *(_DWORD *)(a1 + 4); /*0x101ecd9f*/
if ( v10 == 0 ) /*0x101ecda4*/
return -2; /*0x101ecda6*/
if ( a2 == nullptr ) /*0x101ecdb4*/
return -2; /*0x101ecdb7*/
if ( *(_BYTE *)(v10 + 8) != 2 ) /*0x101ecdc2*/
return -1; /*0x101ecdc5*/
if ( *(_DWORD *)(v10 + 3140) == 0 || (result = sub_10175DD0(a1: a2, a2: v10)) == 0 ) /*0x101ecddf*/
{
if ( *(_BYTE *)(v10 + 7274) != 0 ) /*0x101ecde9*/
{
v11 = v10; /*0x101ecdee*/
v2 = *(_BYTE *)(v10 + 7274); /*0x1003f3f0*/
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
v6 = *(_DWORD *)(v10 + 3116); /*0x1003f49f*/
v7 = *(_BYTE *)(v10 + 7274) + 1; /*0x1003f4a5*/
*(_BYTE *)(v10 + 7274) = v7; /*0x1003f4aa*/
if ( v6 == 7 ) /*0x1003f4b2*/
v8 = v7 < 0x21u; /*0x1003f4b8*/
else
v8 = v7 < 0x11u; /*0x1003f4b4*/
if ( !v8 ) /*0x1003f4ba*/
*(_BYTE *)(v10 + 7274) = -1; /*0x1003f4bc*/
return 1; /*0x1003f4c3*/
}
else
{
v3 = *(_DWORD *)(v10 + 3124) + *(_DWORD *)(v10 + 3128) - *(_DWORD *)(v10 + 3144); /*0x1003f412*/
v4 = v3 * *(_DWORD *)(v10 + 3120); /*0x1003f41e*/
v5 = *(_BYTE *)(v11 + 7282) == 16; /*0x1003f421*/
a2[4] = 0; /*0x1003f428*/
a2[2] = 0; /*0x1003f42b*/
a2[1] = v4; /*0x1003f42e*/
if ( v5 ) /*0x1003f431*/
{
a2[3] = 0; /*0x1003f45d*/
*a2 = 16; /*0x1003f460*/
*(_DWORD *)(v11 + 3144) += v3; /*0x1003f46f*/
*(_BYTE *)(v11 + 7274) = 2; /*0x1003f475*/
}
else
{
*a2 = 47; /*0x1003f433*/
a2[3] = 127; /*0x1003f439*/
*(_DWORD *)(v11 + 3144) += v3; /*0x1003f449*/
*(_BYTE *)(v11 + 7274) = 1; /*0x1003f44f*/
}
return 1; /*0x1003f456*/
}
}
else
{
v12 = *(unsigned int **)(v10 + 3100); /*0x101ecdf6*/
if ( v12 != nullptr ) /*0x101ecdfe*/
v13 = *v12; /*0x101ece00*/
else
v13 = *(_DWORD *)(v10 + 3124) + *(_DWORD *)(v10 + 3128); /*0x101ece0a*/
v14 = *(unsigned int **)(v10 + 3108); /*0x101ece10*/
if ( v14 != nullptr ) /*0x101ece18*/
v15 = *v14; /*0x101ece1a*/
else
v15 = 0xFFFFFFFF; /*0x101ece1e*/
if ( v15 > v13 ) /*0x101ece23*/
return ((int (__cdecl *)(int, _DWORD *))dword_1078CDA0[*(_DWORD *)(v10 + 3116)])(a1: v10, a2); /*0x101ece38*/
else
return sub_101E5600(a1: a2, a2: v10); /*0x101ece2b*/
}
}
return result; /*0x101ecd9d*/
}
