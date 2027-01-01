// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126120
// address: 0x10126120
// end: 0x10126148
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_10126120(unsigned int a1, unsigned int a2)
{
int *result; // eax

result = (int *)a1; /*0x10126120*/
if ( a1 < 4 && a2 < 0x20 ) /*0x10126130*/
{
result = &dword_109D0F68[128 * a1 + 4 * a2]; /*0x1012613a*/
result[2] = 0; /*0x10126141*/
*((_BYTE *)result + 14) = 0; /*0x10126144*/
}
return result; /*0x10126147*/
}
