// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_find_block
// address: 0x10283654
// end: 0x1028367f
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl __sbh_find_block(int a1)
{
char *result; // eax

for ( result = (char *)lpMem; result < (char *)lpMem + 20 * dword_10AB8AA4; result += 20 ) /*0x1028365c*/
{
if ( (unsigned int)(a1 - *((_DWORD *)result + 3)) < 0x100000 ) /*0x10283673*/
return result; /*0x10283673*/
}
return nullptr; /*0x1028367e*/
}
