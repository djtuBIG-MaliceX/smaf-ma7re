// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5AF0
// address: 0x100b5af0
// end: 0x100b5b11
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_100B5AF0(int a1)
{
char *result; // eax
int i; // ecx

result = &byte_10975B78[26064 * a1 + 9]; /*0x100b5aff*/
for ( i = 32; i != 0; --i ) /*0x100b5b02*/
{
*result = 127; /*0x100b5b07*/
result += 30; /*0x100b5b0a*/
}
return result; /*0x100b5b10*/
}
