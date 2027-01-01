// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145D30
// address: 0x10145d30
// end: 0x10145d85
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10145D30(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // cx
bool v4; // bl
bool v5; // zf
int result; // eax

v3 = word_104E0510[a1]; /*0x10145d43*/
v4 = *a2 != *a3; /*0x10145d4e*/
v5 = *a2 == *a3; /*0x10145d51*/
word_109DA3DE[*a2] = v3; /*0x10145d53*/
if ( !v5 ) /*0x10145d5b*/
word_109DA3DE[*a3] = v3; /*0x10145d60*/
result = sub_1013CAF0(a1: 1u, a2); /*0x10145d6b*/
if ( v4 ) /*0x10145d75*/
return sub_1013CAF0(a1: 1u, a2: a3); /*0x10145d7a*/
return result; /*0x10145d82*/
}
