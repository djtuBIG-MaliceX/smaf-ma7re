// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D100
// address: 0x1004d100
// end: 0x1004d138
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1004D100(int a1, int a2, _BYTE *a3)
{
char *v3; // eax
char result; // al

v3 = &byte_107D0028[26064 * a1 + 30 * a2]; /*0x1004d118*/
*a3 = byte_107D0039[26064 * a1 + 30 * a2]; /*0x1004d123*/
a3[1] = v3[18]; /*0x1004d128*/
a3[2] = v3[19]; /*0x1004d12e*/
result = v3[1]; /*0x1004d131*/
a3[3] = result; /*0x1004d134*/
return result; /*0x1004d137*/
}
