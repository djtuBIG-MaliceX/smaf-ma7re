// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259CA0
// address: 0x10259ca0
// end: 0x10259cc1
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10259CA0(int a1)
{
char *result; // eax
int i; // ecx

result = &byte_10A90B20[26064 * a1 + 9]; /*0x10259caf*/
for ( i = 32; i != 0; --i ) /*0x10259cb2*/
{
*result = 127; /*0x10259cb7*/
result += 30; /*0x10259cba*/
}
return result; /*0x10259cc0*/
}
