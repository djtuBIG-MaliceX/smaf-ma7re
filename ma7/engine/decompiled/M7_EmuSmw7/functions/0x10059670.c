// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059670
// address: 0x10059670
// end: 0x10059777
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_10059670(int a1, int a2, _DWORD *a3)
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

v3 = dword_107EBB78; /*0x10059674*/
v4 = 16 * a1 + a2; /*0x1005968d*/
result = **(unsigned __int8 ***)(dword_107EBB78 + 13748); /*0x1005968f*/
*a3 = 0; /*0x10059691*/
a3[1] = 0; /*0x10059698*/
if ( result != *(unsigned __int8 **)(v3 + 13756) ) /*0x100596a5*/
{
do /*0x1005976c*/
{
v6 = *(int **)result; /*0x100596b3*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x100596bc*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x100596c6*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x100596d8*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x100596eb*/
{
v7 = (unsigned __int8)byte_10335BE8[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x100596f6*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10059700*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1005970c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x100596cf*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x10059717*/
{
v8 = *(int **)result; /*0x10059719*/
v9 = *((_DWORD **)result + 1); /*0x1005971b*/
*((_DWORD *)result + 4) = 0; /*0x1005971e*/
*v9 = v8; /*0x10059725*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x1005972c*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13748) + 4); /*0x10059735*/
*v10 = result; /*0x10059738*/
*((_DWORD *)result + 1) = v10; /*0x1005973a*/
v11 = *(_DWORD *)(v3 + 13748); /*0x1005973d*/
*(_DWORD *)(v11 + 4) = result; /*0x10059743*/
*(_DWORD *)result = v11; /*0x10059746*/
}
v12 = result[20]; /*0x10059748*/
if ( v12 > 0x1Fu ) /*0x10059753*/
a3[1] |= 1 << (v12 - 32); /*0x10059761*/
else
*a3 |= 1 << v12; /*0x10059757*/
}
result = (unsigned __int8 *)v6; /*0x1005976a*/
}
while ( v6 != *(int **)(v3 + 13756) ); /*0x1005976c*/
}
return result; /*0x10059774*/
}
