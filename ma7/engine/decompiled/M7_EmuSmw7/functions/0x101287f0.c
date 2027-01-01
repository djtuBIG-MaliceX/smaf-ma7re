// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101287F0
// address: 0x101287f0
// end: 0x101288f7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_101287F0(int a1, int a2, _DWORD *a3)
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

v3 = dword_109D1930; /*0x101287f4*/
v4 = 16 * a1 + a2; /*0x1012880d*/
result = **(unsigned __int8 ***)(dword_109D1930 + 13748); /*0x1012880f*/
*a3 = 0; /*0x10128811*/
a3[1] = 0; /*0x10128818*/
if ( result != *(unsigned __int8 **)(v3 + 13756) ) /*0x10128825*/
{
do /*0x101288ec*/
{
v6 = *(int **)result; /*0x10128833*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1012883c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x10128846*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x10128858*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1012886b*/
{
v7 = (unsigned __int8)byte_104CF380[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x10128876*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10128880*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1012888c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1012884f*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x10128897*/
{
v8 = *(int **)result; /*0x10128899*/
v9 = *((_DWORD **)result + 1); /*0x1012889b*/
*((_DWORD *)result + 4) = 0; /*0x1012889e*/
*v9 = v8; /*0x101288a5*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x101288ac*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13748) + 4); /*0x101288b5*/
*v10 = result; /*0x101288b8*/
*((_DWORD *)result + 1) = v10; /*0x101288ba*/
v11 = *(_DWORD *)(v3 + 13748); /*0x101288bd*/
*(_DWORD *)(v11 + 4) = result; /*0x101288c3*/
*(_DWORD *)result = v11; /*0x101288c6*/
}
v12 = result[20]; /*0x101288c8*/
if ( v12 > 0x1Fu ) /*0x101288d3*/
a3[1] |= 1 << (v12 - 32); /*0x101288e1*/
else
*a3 |= 1 << v12; /*0x101288d7*/
}
result = (unsigned __int8 *)v6; /*0x101288ea*/
}
while ( v6 != *(int **)(v3 + 13756) ); /*0x101288ec*/
}
return result; /*0x101288f4*/
}
