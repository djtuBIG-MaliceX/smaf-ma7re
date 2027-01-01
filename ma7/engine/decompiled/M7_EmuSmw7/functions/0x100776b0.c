// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100776B0
// address: 0x100776b0
// end: 0x10077705
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100776B0(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // cx
bool v4; // bl
bool v5; // zf
int result; // eax

v3 = word_10346D80[a1]; /*0x100776c3*/
v4 = *a2 != *a3; /*0x100776ce*/
v5 = *a2 == *a3; /*0x100776d1*/
word_10959F0E[*a2] = v3; /*0x100776d3*/
if ( !v5 ) /*0x100776db*/
word_10959F0E[*a3] = v3; /*0x100776e0*/
result = sub_1006E6E0(a1: 1u, a2); /*0x100776eb*/
if ( v4 ) /*0x100776f5*/
return sub_1006E6E0(a1: 1u, a2: a3); /*0x100776fa*/
return result; /*0x10077702*/
}
