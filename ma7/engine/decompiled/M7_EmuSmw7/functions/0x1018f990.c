// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F990
// address: 0x1018f990
// end: 0x1018fa97
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_1018F990(int a1, int a2, _DWORD *a3)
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

v3 = dword_10A11B98; /*0x1018f994*/
v4 = 16 * a1 + a2; /*0x1018f9ad*/
result = **(unsigned __int8 ***)(dword_10A11B98 + 13748); /*0x1018f9af*/
*a3 = 0; /*0x1018f9b1*/
a3[1] = 0; /*0x1018f9b8*/
if ( result != *(unsigned __int8 **)(v3 + 13756) ) /*0x1018f9c5*/
{
do /*0x1018fa8c*/
{
v6 = *(int **)result; /*0x1018f9d3*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1018f9dc*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x1018f9e6*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x1018f9f8*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1018fa0b*/
{
v7 = (unsigned __int8)byte_1059BF48[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x1018fa16*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x1018fa20*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1018fa2c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1018f9ef*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x1018fa37*/
{
v8 = *(int **)result; /*0x1018fa39*/
v9 = *((_DWORD **)result + 1); /*0x1018fa3b*/
*((_DWORD *)result + 4) = 0; /*0x1018fa3e*/
*v9 = v8; /*0x1018fa45*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x1018fa4c*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13748) + 4); /*0x1018fa55*/
*v10 = result; /*0x1018fa58*/
*((_DWORD *)result + 1) = v10; /*0x1018fa5a*/
v11 = *(_DWORD *)(v3 + 13748); /*0x1018fa5d*/
*(_DWORD *)(v11 + 4) = result; /*0x1018fa63*/
*(_DWORD *)result = v11; /*0x1018fa66*/
}
v12 = result[20]; /*0x1018fa68*/
if ( v12 > 0x1Fu ) /*0x1018fa73*/
a3[1] |= 1 << (v12 - 32); /*0x1018fa81*/
else
*a3 |= 1 << v12; /*0x1018fa77*/
}
result = (unsigned __int8 *)v6; /*0x1018fa8a*/
}
while ( v6 != *(int **)(v3 + 13756) ); /*0x1018fa8c*/
}
return result; /*0x1018fa94*/
}
