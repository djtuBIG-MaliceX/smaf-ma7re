// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ACDD0
// address: 0x101acdd0
// end: 0x101ace4c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ACDD0(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x101ace06*/
word_10A1A646[*a2] = 0x7FFF * (a1 - 64) / 60; /*0x101ace0e*/
if ( v3 ) /*0x101ace16*/
word_10A1A646[*a3] = word_10A1A646[*a2]; /*0x101ace26*/
result = sub_101A3D90(a1: 1u, a2); /*0x101ace31*/
if ( v3 ) /*0x101ace3b*/
return sub_101A3D90(a1: 1u, a2: a3); /*0x101ace40*/
return result; /*0x101ace48*/
}
