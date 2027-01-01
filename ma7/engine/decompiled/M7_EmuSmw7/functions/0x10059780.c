// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059780
// address: 0x10059780
// end: 0x10059887
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_10059780(int a1, int a2, _DWORD *a3)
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

v3 = dword_107EBB78; /*0x10059784*/
v4 = 16 * a1 + a2; /*0x1005979d*/
result = **(unsigned __int8 ***)(dword_107EBB78 + 13752); /*0x1005979f*/
*a3 = 0; /*0x100597a1*/
a3[1] = 0; /*0x100597a8*/
if ( result != *(unsigned __int8 **)(v3 + 13760) ) /*0x100597b5*/
{
do /*0x1005987c*/
{
v6 = *(int **)result; /*0x100597c3*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x100597cc*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x100597d6*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x100597e8*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x100597fb*/
{
v7 = (unsigned __int8)byte_10335BE8[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x10059806*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10059810*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1005981c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x100597df*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x10059827*/
{
v8 = *(int **)result; /*0x10059829*/
v9 = *((_DWORD **)result + 1); /*0x1005982b*/
*((_DWORD *)result + 4) = 0; /*0x1005982e*/
*v9 = v8; /*0x10059835*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x1005983c*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13752) + 4); /*0x10059845*/
*v10 = result; /*0x10059848*/
*((_DWORD *)result + 1) = v10; /*0x1005984a*/
v11 = *(_DWORD *)(v3 + 13752); /*0x1005984d*/
*(_DWORD *)(v11 + 4) = result; /*0x10059853*/
*(_DWORD *)result = v11; /*0x10059856*/
}
v12 = result[20]; /*0x10059858*/
if ( v12 > 0x1Fu ) /*0x10059863*/
a3[1] |= 1 << (v12 - 32); /*0x10059871*/
else
*a3 |= 1 << v12; /*0x10059867*/
}
result = (unsigned __int8 *)v6; /*0x1005987a*/
}
while ( v6 != *(int **)(v3 + 13760) ); /*0x1005987c*/
}
return result; /*0x10059884*/
}
