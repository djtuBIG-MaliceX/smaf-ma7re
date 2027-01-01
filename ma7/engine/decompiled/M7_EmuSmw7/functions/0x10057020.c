// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10057020
// address: 0x10057020
// end: 0x10057048
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_10057020(unsigned int a1, unsigned int a2)
{
int *result; // eax

result = (int *)a1; /*0x10057020*/
if ( a1 < 4 && a2 < 0x20 ) /*0x10057030*/
{
result = &dword_107EB1B0[128 * a1 + 4 * a2]; /*0x1005703a*/
result[2] = 0; /*0x10057041*/
*((_BYTE *)result + 14) = 0; /*0x10057044*/
}
return result; /*0x10057047*/
}
