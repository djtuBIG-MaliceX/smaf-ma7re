// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258F20
// address: 0x10258f20
// end: 0x10258f58
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10258F20(int a1, int a2, _BYTE *a3)
{
char *v3; // eax
char result; // al

v3 = &byte_10A90B20[26064 * a1 + 30 * a2]; /*0x10258f38*/
*a3 = byte_10A90B31[26064 * a1 + 30 * a2]; /*0x10258f43*/
a3[1] = v3[18]; /*0x10258f48*/
a3[2] = v3[19]; /*0x10258f4e*/
result = v3[1]; /*0x10258f51*/
a3[3] = result; /*0x10258f54*/
return result; /*0x10258f57*/
}
