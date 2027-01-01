// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DB10
// address: 0x1019db10
// end: 0x1019db67
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019DB10(_DWORD *a1)
{
int v1; // ecx
unsigned int *v2; // edx
int *v3; // edi
int v4; // ebx
int v5; // ebp

v1 = a1[10]; /*0x1019db14*/
v2 = a1 + 10; /*0x1019db19*/
if ( v1 != 0 ) /*0x1019db1c*/
{
*v2 = v1 | 0x80000000; /*0x1019db27*/
v3 = (int *)a1[43]; /*0x1019db2a*/
v4 = *v3; /*0x1019db30*/
v5 = v3[1]; /*0x1019db32*/
qmemcpy(v3, v2, 132); /*0x1019db3c*/
*(_DWORD *)a1[43] |= v4; /*0x1019db44*/
*(_DWORD *)(a1[43] + 4) = v5 | *(_DWORD *)a1[43]; /*0x1019db51*/
*v2 = 0; /*0x1019db56*/
}
a1[16] = 0; /*0x1019db5d*/
return 0; /*0x1019db66*/
}
