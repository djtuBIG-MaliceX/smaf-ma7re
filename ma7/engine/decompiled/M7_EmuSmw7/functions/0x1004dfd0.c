// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004DFD0
// address: 0x1004dfd0
// end: 0x1004dff1
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1004DFD0(int a1)
{
char *result; // eax
int i; // ecx

result = &byte_107D0028[26064 * a1 + 9]; /*0x1004dfdf*/
for ( i = 32; i != 0; --i ) /*0x1004dfe2*/
{
*result = 127; /*0x1004dfe7*/
result += 30; /*0x1004dfea*/
}
return result; /*0x1004dff0*/
}
