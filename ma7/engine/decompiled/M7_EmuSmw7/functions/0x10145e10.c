// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145E10
// address: 0x10145e10
// end: 0x10145e86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10145E10(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x10145e40*/
word_109DA3DE[*a2] = (a1 << 10) / 127; /*0x10145e48*/
if ( v3 ) /*0x10145e50*/
word_109DA3DE[*a3] = word_109DA3DE[*a2]; /*0x10145e60*/
result = sub_1013CAF0(a1: 1u, a2); /*0x10145e6b*/
if ( v3 ) /*0x10145e75*/
return sub_1013CAF0(a1: 1u, a2: a3); /*0x10145e7a*/
return result; /*0x10145e82*/
}
