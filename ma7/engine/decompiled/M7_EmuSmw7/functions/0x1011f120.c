// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F120
// address: 0x1011f120
// end: 0x1011f160
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011F120(int a1, int a2, char a3, int a4)
{
int v4; // esi

v4 = 30 * (a3 & 0x1F); /*0x1011f137*/
if ( (unsigned __int8)byte_109B5DE4[26064 * a1 + v4] < 0x80u ) /*0x1011f14d*/
byte_109B5DE0[26064 * a1 + 6 + v4] = 0; /*0x1011f14f*/
return sub_1011EE90(a1, a2, a3: a3 & 0x1F, a4); /*0x1011f148*/
}
