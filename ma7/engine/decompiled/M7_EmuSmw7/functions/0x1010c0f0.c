// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C0F0
// address: 0x1010c0f0
// end: 0x1010c28d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010C0F0@<eax>(int result@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
int v4; // edx
int v5; // ecx
char v6; // dl
char v7; // bl
char v8; // dl
int v9; // ebx
_DWORD *v10; // edx
unsigned int v11; // eax
unsigned __int8 v12; // dl
int v13; // eax
int v14; // [esp+4h] [ebp-4h]

if ( result == 240 ) /*0x1010c0fb*/
{
v3 = *(_DWORD *)(a3 + 20); /*0x1010c101*/
result = *(_DWORD *)(a3 + 48); /*0x1010c104*/
v4 = *(unsigned __int8 *)(v3 + result); /*0x1010c107*/
v5 = v3 + 1; /*0x1010c10b*/
v14 = v4; /*0x1010c111*/
*(_DWORD *)(a3 + 20) = v5; /*0x1010c115*/
if ( v4 == 6 && *(_BYTE *)(v5 + result) == 67 ) /*0x1010c122*/
{
v6 = *(_BYTE *)(v5 + result + 1); /*0x1010c128*/
if ( v6 == 3 && *(_BYTE *)(v5 + result + 2) == 0x90 && *(_BYTE *)(v5 + result + 5) == 0xF7 ) /*0x1010c146*/
{
v7 = *(_BYTE *)(v5 + result + 3); /*0x1010c152*/
v8 = v7 & 0xF0; /*0x1010c154*/
v9 = v7 & 3; /*0x1010c157*/
if ( v8 == -64 ) /*0x1010c15f*/
{
v10 = (_DWORD *)(a3 + 40 * v9); /*0x1010c168*/
v10[15] |= 2u; /*0x1010c16f*/
v10[16] = *(unsigned __int8 *)(v5 + result + 4); /*0x1010c177*/
}
else
{
if ( (*(_BYTE *)(v5 + result + 3) & 0xF0) != 0xB0 ) /*0x1010c186*/
return result; /*0x1010c186*/
v10 = (_DWORD *)(a3 + 40 * v9); /*0x1010c193*/
v10[15] |= 1u; /*0x1010c19a*/
v10[17] = *(unsigned __int8 *)(v5 + result + 4); /*0x1010c1a2*/
}
if ( (v10[15] & 3) == 3 ) /*0x1010c1ae*/
{
v11 = v10[17] | ((v10[16] & 0x7FFFDF | 0xFF800000) << 8); /*0x1010c1c7*/
if ( (v10[16] & 0x20) != 0 ) /*0x1010c1cc*/
{
if ( a2 != nullptr ) /*0x1010c1d0*/
{
a2[2] = v9; /*0x1010c1da*/
a2[3] = v11; /*0x1010c1dd*/
*a2 = 29; /*0x1010c1e0*/
a2[4] = 127; /*0x1010c1e6*/
result = *(_DWORD *)(a3 + 20) + 6; /*0x1010c1f1*/
*(_DWORD *)(a3 + 20) = result; /*0x1010c1f4*/
return result; /*0x1010c1f9*/
}
}
else if ( a2 != nullptr ) /*0x1010c1fe*/
{
a2[2] = v9; /*0x1010c204*/
a2[3] = v11; /*0x1010c207*/
*a2 = 31; /*0x1010c20a*/
a2[4] = 0; /*0x1010c210*/
result = *(_DWORD *)(a3 + 20) + 6; /*0x1010c217*/
*(_DWORD *)(a3 + 20) = result; /*0x1010c21a*/
return result; /*0x1010c21f*/
}
}
}
else if ( v6 == 4 && *(_BYTE *)(v5 + result + 2) == 2 ) /*0x1010c22a*/
{
v12 = *(_BYTE *)(v5 + result + 4); /*0x1010c22c*/
if ( v12 <= 0x18u && *(_BYTE *)(v5 + result + 5) == 0xF7 ) /*0x1010c239*/
{
v13 = a3 + 40 * (*(_BYTE *)(v5 + result + 3) & 3); /*0x1010c249*/
*(_DWORD *)(v13 + 72) = v12; /*0x1010c24d*/
*(_DWORD *)(v13 + 88) = 1; /*0x1010c250*/
}
}
}
result = v14 + *(_DWORD *)(a3 + 20); /*0x1010c25e*/
*(_DWORD *)(a3 + 20) = result; /*0x1010c260*/
}
else if ( (result & 0xF0) == 0x10 && a2 != nullptr ) /*0x1010c276*/
{
result &= 0xFu; /*0x1010c278*/
*a2 = 37; /*0x1010c27b*/
a2[2] = 0; /*0x1010c281*/
a2[3] = result; /*0x1010c284*/
a2[4] = 0; /*0x1010c287*/
}
return result; /*0x1010c1f7*/
}
