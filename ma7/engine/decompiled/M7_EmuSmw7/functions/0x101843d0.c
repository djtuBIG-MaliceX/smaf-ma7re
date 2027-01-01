// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101843D0
// address: 0x101843d0
// end: 0x101843f1
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_101843D0(int a1)
{
char *result; // eax
int i; // ecx

result = &byte_109F6048[26064 * a1 + 9]; /*0x101843df*/
for ( i = 32; i != 0; --i ) /*0x101843e2*/
{
*result = 127; /*0x101843e7*/
result += 30; /*0x101843ea*/
}
return result; /*0x101843f0*/
}
