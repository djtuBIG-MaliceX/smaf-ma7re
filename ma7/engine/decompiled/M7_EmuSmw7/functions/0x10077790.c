// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10077790
// address: 0x10077790
// end: 0x10077806
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10077790(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x100777c0*/
word_10959F0E[*a2] = (a1 << 10) / 127; /*0x100777c8*/
if ( v3 ) /*0x100777d0*/
word_10959F0E[*a3] = word_10959F0E[*a2]; /*0x100777e0*/
result = sub_1006E6E0(a1: 1u, a2); /*0x100777eb*/
if ( v3 ) /*0x100777f5*/
return sub_1006E6E0(a1: 1u, a2: a3); /*0x100777fa*/
return result; /*0x10077802*/
}
