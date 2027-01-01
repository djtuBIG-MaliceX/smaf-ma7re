// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___mtold12
// address: 0x1028a788
// end: 0x1028a866
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl __mtold12(char *a1, int a2, int a3)
{
unsigned int v4; // eax
unsigned int v5; // kr00_4
__int16 v7; // [esp+Ch] [ebp-14h]
unsigned int v8; // [esp+10h] [ebp-10h] BYREF
int v9; // [esp+14h] [ebp-Ch]
int v10; // [esp+18h] [ebp-8h]
int i; // [esp+30h] [ebp+10h]

v7 = 16462; /*0x1028a7a3*/
*(_DWORD *)a3 = 0; /*0x1028a7aa*/
*(_DWORD *)(a3 + 4) = 0; /*0x1028a7ac*/
*(_DWORD *)(a3 + 8) = 0; /*0x1028a7af*/
if ( a2 != 0 ) /*0x1028a7b2*/
{
for ( i = a2; i != 0; --i ) /*0x1028a7b4*/
{
v8 = *(_DWORD *)a3; /*0x1028a7bc*/
v9 = *(_DWORD *)(a3 + 4); /*0x1028a7bd*/
v10 = *(_DWORD *)(a3 + 8); /*0x1028a7bf*/
__shl_12(a1: (_DWORD *)a3); /*0x1028a7c0*/
__shl_12(a1: (_DWORD *)a3); /*0x1028a7c6*/
__add_12(a1: (unsigned int *)a3, a2: &v8); /*0x1028a7d0*/
__shl_12(a1: (_DWORD *)a3); /*0x1028a7d6*/
v4 = *a1; /*0x1028a7de*/
v9 = 0; /*0x1028a7e1*/
v10 = 0; /*0x1028a7e5*/
v8 = v4; /*0x1028a7e9*/
__add_12(a1: (unsigned int *)a3, a2: &v8); /*0x1028a7f1*/
++a1; /*0x1028a7f9*/
}
}
if ( *(_DWORD *)(a3 + 8) == 0 ) /*0x1028a806*/
{
do /*0x1028a823*/
{
v7 -= 16; /*0x1028a80e*/
v5 = *(_DWORD *)(a3 + 4); /*0x1028a823*/
*(_QWORD *)a3 <<= 16; /*0x1028a830*/
}
while ( is_mul_ok(0x10000u, v5) ); /*0x1028a823*/
*(_DWORD *)(a3 + 8) = (unsigned __int64)v5 >> 16; /*0x1028a834*/
}
while ( (*(_DWORD *)(a3 + 8) & 0x8000) == 0 ) /*0x1028a84f*/
{
__shl_12(a1: (_DWORD *)a3); /*0x1028a83f*/
--v7; /*0x1028a844*/
}
*(_WORD *)(a3 + 10) = v7; /*0x1028a85a*/
return v7; /*0x1028a855*/
}
