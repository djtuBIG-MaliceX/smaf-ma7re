// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262F20
// address: 0x10262f20
// end: 0x10262f48
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_10262F20(unsigned int a1, unsigned int a2)
{
int *result; // eax

result = (int *)a1; /*0x10262f20*/
if ( a1 < 4 && a2 < 0x20 ) /*0x10262f30*/
{
result = &dword_10AABCA8[128 * a1 + 4 * a2]; /*0x10262f3a*/
result[2] = 0; /*0x10262f41*/
*((_BYTE *)result + 14) = 0; /*0x10262f44*/
}
return result; /*0x10262f47*/
}
