// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128900
// address: 0x10128900
// end: 0x10128a07
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_10128900(int a1, int a2, _DWORD *a3)
{
int v3; // edx
int v4; // esi
unsigned __int8 *result; // eax
int *v6; // ebx
int v7; // ecx
int *v8; // edi
_DWORD *v9; // ecx
unsigned __int8 **v10; // ecx
int v11; // ecx
unsigned __int8 v12; // cl

v3 = dword_109D1930; /*0x10128904*/
v4 = 16 * a1 + a2; /*0x1012891d*/
result = **(unsigned __int8 ***)(dword_109D1930 + 13752); /*0x1012891f*/
*a3 = 0; /*0x10128921*/
a3[1] = 0; /*0x10128928*/
if ( result != *(unsigned __int8 **)(v3 + 13760) ) /*0x10128935*/
{
do /*0x101289fc*/
{
v6 = *(int **)result; /*0x10128943*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1012894c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x10128956*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x10128968*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1012897b*/
{
v7 = (unsigned __int8)byte_104CF380[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x10128986*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10128990*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1012899c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1012895f*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x101289a7*/
{
v8 = *(int **)result; /*0x101289a9*/
v9 = *((_DWORD **)result + 1); /*0x101289ab*/
*((_DWORD *)result + 4) = 0; /*0x101289ae*/
*v9 = v8; /*0x101289b5*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x101289bc*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13752) + 4); /*0x101289c5*/
*v10 = result; /*0x101289c8*/
*((_DWORD *)result + 1) = v10; /*0x101289ca*/
v11 = *(_DWORD *)(v3 + 13752); /*0x101289cd*/
*(_DWORD *)(v11 + 4) = result; /*0x101289d3*/
*(_DWORD *)result = v11; /*0x101289d6*/
}
v12 = result[20]; /*0x101289d8*/
if ( v12 > 0x1Fu ) /*0x101289e3*/
a3[1] |= 1 << (v12 - 32); /*0x101289f1*/
else
*a3 |= 1 << v12; /*0x101289e7*/
}
result = (unsigned __int8 *)v6; /*0x101289fa*/
}
while ( v6 != *(int **)(v3 + 13760) ); /*0x101289fc*/
}
return result; /*0x10128a04*/
}
