// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263630
// address: 0x10263630
// end: 0x1026365d
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_10263630(unsigned int a1, unsigned int a2, char a3)
{
int *result; // eax

result = (int *)a1; /*0x10263630*/
if ( a1 < 4 && a2 < 0x20 ) /*0x10263640*/
{
result = &dword_10AABCA8[128 * a1 + 4 * a2]; /*0x1026364a*/
if ( (result[3] & 0x20) == 0 ) /*0x10263653*/
*((_BYTE *)result + 13) = a3; /*0x10263659*/
}
return result; /*0x1026365c*/
}
