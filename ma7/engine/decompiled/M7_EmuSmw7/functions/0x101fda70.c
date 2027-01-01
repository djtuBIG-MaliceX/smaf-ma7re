// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FDA70
// address: 0x101fda70
// end: 0x101fda98
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_101FDA70(unsigned int a1, unsigned int a2)
{
int *result; // eax

result = (int *)a1; /*0x101fda70*/
if ( a1 < 4 && a2 < 0x20 ) /*0x101fda80*/
{
result = &dword_10A6BAF0[128 * a1 + 4 * a2]; /*0x101fda8a*/
result[2] = 0; /*0x101fda91*/
*((_BYTE *)result + 14) = 0; /*0x101fda94*/
}
return result; /*0x101fda97*/
}
