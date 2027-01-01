// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C1B0
// address: 0x1011c1b0
// end: 0x1011c1e8
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1011C1B0(int a1, int a2, _BYTE *a3)
{
char *v3; // eax
char result; // al

v3 = &byte_109B5DE0[26064 * a1 + 30 * a2]; /*0x1011c1c8*/
*a3 = byte_109B5DF1[26064 * a1 + 30 * a2]; /*0x1011c1d3*/
a3[1] = v3[18]; /*0x1011c1d8*/
a3[2] = v3[19]; /*0x1011c1de*/
result = v3[1]; /*0x1011c1e1*/
a3[3] = result; /*0x1011c1e4*/
return result; /*0x1011c1e7*/
}
