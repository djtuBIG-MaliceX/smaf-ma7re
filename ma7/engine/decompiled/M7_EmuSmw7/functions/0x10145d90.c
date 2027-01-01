// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145D90
// address: 0x10145d90
// end: 0x10145e0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10145D90(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x10145dc6*/
word_109DA3DE[*a2] = 0x7FFF * (a1 - 64) / 60; /*0x10145dce*/
if ( v3 ) /*0x10145dd6*/
word_109DA3DE[*a3] = word_109DA3DE[*a2]; /*0x10145de6*/
result = sub_1013CAF0(a1: 1u, a2); /*0x10145df1*/
if ( v3 ) /*0x10145dfb*/
return sub_1013CAF0(a1: 1u, a2: a3); /*0x10145e00*/
return result; /*0x10145e08*/
}
