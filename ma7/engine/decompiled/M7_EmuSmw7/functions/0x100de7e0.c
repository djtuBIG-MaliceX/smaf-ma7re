// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DE7E0
// address: 0x100de7e0
// end: 0x100de856
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DE7E0(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x100de810*/
word_1099A176[*a2] = (a1 << 10) / 127; /*0x100de818*/
if ( v3 ) /*0x100de820*/
word_1099A176[*a3] = word_1099A176[*a2]; /*0x100de830*/
result = sub_100D54C0(a1: 1u, a2); /*0x100de83b*/
if ( v3 ) /*0x100de845*/
return sub_100D54C0(a1: 1u, a2: a3); /*0x100de84a*/
return result; /*0x100de852*/
}
