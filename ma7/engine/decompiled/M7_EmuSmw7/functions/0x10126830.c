// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126830
// address: 0x10126830
// end: 0x1012685d
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_10126830(unsigned int a1, unsigned int a2, char a3)
{
int *result; // eax

result = (int *)a1; /*0x10126830*/
if ( a1 < 4 && a2 < 0x20 ) /*0x10126840*/
{
result = &dword_109D0F68[128 * a1 + 4 * a2]; /*0x1012684a*/
if ( (result[3] & 0x20) == 0 ) /*0x10126853*/
*((_BYTE *)result + 13) = a3; /*0x10126859*/
}
return result; /*0x1012685c*/
}
