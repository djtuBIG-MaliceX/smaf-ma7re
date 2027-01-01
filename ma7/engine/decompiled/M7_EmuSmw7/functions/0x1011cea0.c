// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011CEA0
// address: 0x1011cea0
// end: 0x1011cec1
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1011CEA0(int a1)
{
char *result; // eax
int i; // ecx

result = &byte_109B5DE0[26064 * a1 + 9]; /*0x1011ceaf*/
for ( i = 32; i != 0; --i ) /*0x1011ceb2*/
{
*result = 127; /*0x1011ceb7*/
result += 30; /*0x1011ceba*/
}
return result; /*0x1011cec0*/
}
