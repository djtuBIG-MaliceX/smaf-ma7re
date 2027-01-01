// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265700
// address: 0x10265700
// end: 0x10265807
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_10265700(int a1, int a2, _DWORD *a3)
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

v3 = dword_10AAC670; /*0x10265704*/
v4 = 16 * a1 + a2; /*0x1026571d*/
result = **(unsigned __int8 ***)(dword_10AAC670 + 13752); /*0x1026571f*/
*a3 = 0; /*0x10265721*/
a3[1] = 0; /*0x10265728*/
if ( result != *(unsigned __int8 **)(v3 + 13760) ) /*0x10265735*/
{
do /*0x102657fc*/
{
v6 = *(int **)result; /*0x10265743*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1026574c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x10265756*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x10265768*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x1026577b*/
{
v7 = (unsigned __int8)byte_10736B48[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x10265786*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10265790*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x1026579c*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1026575f*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x102657a7*/
{
v8 = *(int **)result; /*0x102657a9*/
v9 = *((_DWORD **)result + 1); /*0x102657ab*/
*((_DWORD *)result + 4) = 0; /*0x102657ae*/
*v9 = v8; /*0x102657b5*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x102657bc*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13752) + 4); /*0x102657c5*/
*v10 = result; /*0x102657c8*/
*((_DWORD *)result + 1) = v10; /*0x102657ca*/
v11 = *(_DWORD *)(v3 + 13752); /*0x102657cd*/
*(_DWORD *)(v11 + 4) = result; /*0x102657d3*/
*(_DWORD *)result = v11; /*0x102657d6*/
}
v12 = result[20]; /*0x102657d8*/
if ( v12 > 0x1Fu ) /*0x102657e3*/
a3[1] |= 1 << (v12 - 32); /*0x102657f1*/
else
*a3 |= 1 << v12; /*0x102657e7*/
}
result = (unsigned __int8 *)v6; /*0x102657fa*/
}
while ( v6 != *(int **)(v3 + 13760) ); /*0x102657fc*/
}
return result; /*0x10265804*/
}
