// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200220
// address: 0x10200220
// end: 0x10200327
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_10200220(int a1, int a2, _DWORD *a3)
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

v3 = dword_10A6C4B8; /*0x10200224*/
v4 = 16 * a1 + a2; /*0x1020023d*/
result = **(unsigned __int8 ***)(dword_10A6C4B8 + 13748); /*0x1020023f*/
*a3 = 0; /*0x10200241*/
a3[1] = 0; /*0x10200248*/
if ( result != *(unsigned __int8 **)(v3 + 13756) ) /*0x10200255*/
{
do /*0x1020031c*/
{
v6 = *(int **)result; /*0x10200263*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1020026c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x10200276*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x10200288*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1020029b*/
{
v7 = (unsigned __int8)byte_10669F80[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x102002a6*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x102002b0*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x102002bc*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1020027f*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x102002c7*/
{
v8 = *(int **)result; /*0x102002c9*/
v9 = *((_DWORD **)result + 1); /*0x102002cb*/
*((_DWORD *)result + 4) = 0; /*0x102002ce*/
*v9 = v8; /*0x102002d5*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x102002dc*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13748) + 4); /*0x102002e5*/
*v10 = result; /*0x102002e8*/
*((_DWORD *)result + 1) = v10; /*0x102002ea*/
v11 = *(_DWORD *)(v3 + 13748); /*0x102002ed*/
*(_DWORD *)(v11 + 4) = result; /*0x102002f3*/
*(_DWORD *)result = v11; /*0x102002f6*/
}
v12 = result[20]; /*0x102002f8*/
if ( v12 > 0x1Fu ) /*0x10200303*/
a3[1] |= 1 << (v12 - 32); /*0x10200311*/
else
*a3 |= 1 << v12; /*0x10200307*/
}
result = (unsigned __int8 *)v6; /*0x1020031a*/
}
while ( v6 != *(int **)(v3 + 13756) ); /*0x1020031c*/
}
return result; /*0x10200324*/
}
