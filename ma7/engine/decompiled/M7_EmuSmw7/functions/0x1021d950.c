// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D950
// address: 0x1021d950
// end: 0x1021d9c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D950(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x1021d980*/
word_10A74F66[*a2] = (a1 << 10) / 127; /*0x1021d988*/
if ( v3 ) /*0x1021d990*/
word_10A74F66[*a3] = word_10A74F66[*a2]; /*0x1021d9a0*/
result = sub_10214600(a1: 1u, a2); /*0x1021d9ab*/
if ( v3 ) /*0x1021d9b5*/
return sub_10214600(a1: 1u, a2: a3); /*0x1021d9ba*/
return result; /*0x1021d9c2*/
}
