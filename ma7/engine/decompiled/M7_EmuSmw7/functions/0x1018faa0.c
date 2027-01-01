// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018FAA0
// address: 0x1018faa0
// end: 0x1018fba7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_1018FAA0(int a1, int a2, _DWORD *a3)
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

v3 = dword_10A11B98; /*0x1018faa4*/
v4 = 16 * a1 + a2; /*0x1018fabd*/
result = **(unsigned __int8 ***)(dword_10A11B98 + 13752); /*0x1018fabf*/
*a3 = 0; /*0x1018fac1*/
a3[1] = 0; /*0x1018fac8*/
if ( result != *(unsigned __int8 **)(v3 + 13760) ) /*0x1018fad5*/
{
do /*0x1018fb9c*/
{
v6 = *(int **)result; /*0x1018fae3*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1018faec*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x1018faf6*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x1018fb08*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1018fb1b*/
{
v7 = (unsigned __int8)byte_1059BF48[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x1018fb26*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x1018fb30*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1018fb3c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1018faff*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x1018fb47*/
{
v8 = *(int **)result; /*0x1018fb49*/
v9 = *((_DWORD **)result + 1); /*0x1018fb4b*/
*((_DWORD *)result + 4) = 0; /*0x1018fb4e*/
*v9 = v8; /*0x1018fb55*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x1018fb5c*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13752) + 4); /*0x1018fb65*/
*v10 = result; /*0x1018fb68*/
*((_DWORD *)result + 1) = v10; /*0x1018fb6a*/
v11 = *(_DWORD *)(v3 + 13752); /*0x1018fb6d*/
*(_DWORD *)(v11 + 4) = result; /*0x1018fb73*/
*(_DWORD *)result = v11; /*0x1018fb76*/
}
v12 = result[20]; /*0x1018fb78*/
if ( v12 > 0x1Fu ) /*0x1018fb83*/
a3[1] |= 1 << (v12 - 32); /*0x1018fb91*/
else
*a3 |= 1 << v12; /*0x1018fb87*/
}
result = (unsigned __int8 *)v6; /*0x1018fb9a*/
}
while ( v6 != *(int **)(v3 + 13760) ); /*0x1018fb9c*/
}
return result; /*0x1018fba4*/
}
