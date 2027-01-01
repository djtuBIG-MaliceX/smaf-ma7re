// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10077710
// address: 0x10077710
// end: 0x1007778c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10077710(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x10077746*/
word_10959F0E[*a2] = 0x7FFF * (a1 - 64) / 60; /*0x1007774e*/
if ( v3 ) /*0x10077756*/
word_10959F0E[*a3] = word_10959F0E[*a2]; /*0x10077766*/
result = sub_1006E6E0(a1: 1u, a2); /*0x10077771*/
if ( v3 ) /*0x1007777b*/
return sub_1006E6E0(a1: 1u, a2: a3); /*0x10077780*/
return result; /*0x10077788*/
}
