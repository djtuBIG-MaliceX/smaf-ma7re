// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DE760
// address: 0x100de760
// end: 0x100de7dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DE760(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x100de796*/
word_1099A176[*a2] = 0x7FFF * (a1 - 64) / 60; /*0x100de79e*/
if ( v3 ) /*0x100de7a6*/
word_1099A176[*a3] = word_1099A176[*a2]; /*0x100de7b6*/
result = sub_100D54C0(a1: 1u, a2); /*0x100de7c1*/
if ( v3 ) /*0x100de7cb*/
return sub_100D54C0(a1: 1u, a2: a3); /*0x100de7d0*/
return result; /*0x100de7d8*/
}
