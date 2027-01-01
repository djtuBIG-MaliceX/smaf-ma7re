// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4770
// address: 0x101f4770
// end: 0x101f4791
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_101F4770(int a1)
{
char *result; // eax
int i; // ecx

result = &byte_10A50968[26064 * a1 + 9]; /*0x101f477f*/
for ( i = 32; i != 0; --i ) /*0x101f4782*/
{
*result = 127; /*0x101f4787*/
result += 30; /*0x101f478a*/
}
return result; /*0x101f4790*/
}
