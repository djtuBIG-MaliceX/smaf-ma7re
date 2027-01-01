// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102655F0
// address: 0x102655f0
// end: 0x102656f7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_102655F0(int a1, int a2, _DWORD *a3)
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

v3 = dword_10AAC670; /*0x102655f4*/
v4 = 16 * a1 + a2; /*0x1026560d*/
result = **(unsigned __int8 ***)(dword_10AAC670 + 13748); /*0x1026560f*/
*a3 = 0; /*0x10265611*/
a3[1] = 0; /*0x10265618*/
if ( result != *(unsigned __int8 **)(v3 + 13756) ) /*0x10265625*/
{
do /*0x102656ec*/
{
v6 = *(int **)result; /*0x10265633*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1026563c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x10265646*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x10265658*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1026566b*/
{
v7 = (unsigned __int8)byte_10736B48[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x10265676*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10265680*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1026568c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1026564f*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x10265697*/
{
v8 = *(int **)result; /*0x10265699*/
v9 = *((_DWORD **)result + 1); /*0x1026569b*/
*((_DWORD *)result + 4) = 0; /*0x1026569e*/
*v9 = v8; /*0x102656a5*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x102656ac*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13748) + 4); /*0x102656b5*/
*v10 = result; /*0x102656b8*/
*((_DWORD *)result + 1) = v10; /*0x102656ba*/
v11 = *(_DWORD *)(v3 + 13748); /*0x102656bd*/
*(_DWORD *)(v11 + 4) = result; /*0x102656c3*/
*(_DWORD *)result = v11; /*0x102656c6*/
}
v12 = result[20]; /*0x102656c8*/
if ( v12 > 0x1Fu ) /*0x102656d3*/
a3[1] |= 1 << (v12 - 32); /*0x102656e1*/
else
*a3 |= 1 << v12; /*0x102656d7*/
}
result = (unsigned __int8 *)v6; /*0x102656ea*/
}
while ( v6 != *(int **)(v3 + 13756) ); /*0x102656ec*/
}
return result; /*0x102656f4*/
}
