// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___shr_12
// address: 0x1028a75b
// end: 0x1028a788
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl __shr_12(int *a1)
{
unsigned int v2; // edx
int v3; // edi
int v4; // ecx

v2 = a1[2]; /*0x1028a75f*/
v3 = a1[1]; /*0x1028a767*/
a1[1] = *(__int64 *)(a1 + 1) >> 1; /*0x1028a772*/
v4 = (v3 << 31) | ((unsigned int)*a1 >> 1); /*0x1028a77c*/
a1[2] = v2 >> 1; /*0x1028a781*/
*a1 = v4; /*0x1028a784*/
return a1; /*0x1028a780*/
}
