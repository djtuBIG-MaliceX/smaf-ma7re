// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D8D0
// address: 0x1021d8d0
// end: 0x1021d94c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D8D0(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x1021d906*/
word_10A74F66[*a2] = 0x7FFF * (a1 - 64) / 60; /*0x1021d90e*/
if ( v3 ) /*0x1021d916*/
word_10A74F66[*a3] = word_10A74F66[*a2]; /*0x1021d926*/
result = sub_10214600(a1: 1u, a2); /*0x1021d931*/
if ( v3 ) /*0x1021d93b*/
return sub_10214600(a1: 1u, a2: a3); /*0x1021d940*/
return result; /*0x1021d948*/
}
