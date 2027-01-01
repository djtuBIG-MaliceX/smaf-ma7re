// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D010
// address: 0x1021d010
// end: 0x1021d033
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D010(int *a1, int a2)
{
int v2; // esi

v2 = a1[2]; /*0x1021d019*/
*a1 = a2; /*0x1021d023*/
a1[1] = ((a2 >> 2) * (0x10000 - v2)) >> 14; /*0x1021d02e*/
return a2 >> 2; /*0x1021d031*/
}
