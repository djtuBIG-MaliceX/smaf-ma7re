// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101836E0
// address: 0x101836e0
// end: 0x10183718
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101836E0(int a1, int a2, _BYTE *a3)
{
char *v3; // eax
char result; // al

v3 = &byte_109F6048[26064 * a1 + 30 * a2]; /*0x101836f8*/
*a3 = byte_109F6059[26064 * a1 + 30 * a2]; /*0x10183703*/
a3[1] = v3[18]; /*0x10183708*/
a3[2] = v3[19]; /*0x1018370e*/
result = v3[1]; /*0x10183711*/
a3[3] = result; /*0x10183714*/
return result; /*0x10183717*/
}
