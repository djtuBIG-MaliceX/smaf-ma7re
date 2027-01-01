// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027E4A0
// address: 0x1027e4a0
// end: 0x1027e51c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027E4A0(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x1027e4d6*/
word_10AB50CE[*a2] = 0x7FFF * (a1 - 64) / 60; /*0x1027e4de*/
if ( v3 ) /*0x1027e4e6*/
word_10AB50CE[*a3] = word_10AB50CE[*a2]; /*0x1027e4f6*/
result = sub_10275200(a1: 1u, a2); /*0x1027e501*/
if ( v3 ) /*0x1027e50b*/
return sub_10275200(a1: 1u, a2: a3); /*0x1027e510*/
return result; /*0x1027e518*/
}
