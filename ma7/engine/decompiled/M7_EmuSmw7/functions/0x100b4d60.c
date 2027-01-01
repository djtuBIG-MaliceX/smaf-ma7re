// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4D60
// address: 0x100b4d60
// end: 0x100b4d98
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100B4D60(int a1, int a2, _BYTE *a3)
{
char *v3; // eax
char result; // al

v3 = &byte_10975B78[26064 * a1 + 30 * a2]; /*0x100b4d78*/
*a3 = byte_10975B89[26064 * a1 + 30 * a2]; /*0x100b4d83*/
a3[1] = v3[18]; /*0x100b4d88*/
a3[2] = v3[19]; /*0x100b4d8e*/
result = v3[1]; /*0x100b4d91*/
a3[3] = result; /*0x100b4d94*/
return result; /*0x100b4d97*/
}
