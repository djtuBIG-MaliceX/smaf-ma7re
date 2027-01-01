// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ACE50
// address: 0x101ace50
// end: 0x101acec6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ACE50(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
bool v3; // bl
int result; // eax

v3 = *a2 != *a3; /*0x101ace80*/
word_10A1A646[*a2] = (a1 << 10) / 127; /*0x101ace88*/
if ( v3 ) /*0x101ace90*/
word_10A1A646[*a3] = word_10A1A646[*a2]; /*0x101acea0*/
result = sub_101A3D90(a1: 1u, a2); /*0x101aceab*/
if ( v3 ) /*0x101aceb5*/
return sub_101A3D90(a1: 1u, a2: a3); /*0x101aceba*/
return result; /*0x101acec2*/
}
