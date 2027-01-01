// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___shl_12
// address: 0x1028a72d
// end: 0x1028a75b
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl __shl_12(_DWORD *a1)
{
unsigned int v2; // edi
int v3; // ecx
int v4; // esi
int v5; // ecx

v2 = a1[1]; /*0x1028a739*/
v3 = *a1 >> 31; /*0x1028a73c*/
*a1 *= 2; /*0x1028a73f*/
v4 = v3 | (2 * v2); /*0x1028a744*/
v5 = (v2 >> 31) | (2 * a1[2]); /*0x1028a750*/
a1[1] = v4; /*0x1028a753*/
a1[2] = v5; /*0x1028a756*/
return a1; /*0x1028a752*/
}
