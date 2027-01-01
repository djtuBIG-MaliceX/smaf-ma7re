// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025BF20
// address: 0x1025bf20
// end: 0x1025bf60
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025BF20(int a1, int a2, char a3, int a4)
{
int v4; // esi

v4 = 30 * (a3 & 0x1F); /*0x1025bf37*/
if ( (unsigned __int8)byte_10A90B24[26064 * a1 + v4] < 0x80u ) /*0x1025bf4d*/
byte_10A90B20[26064 * a1 + 6 + v4] = 0; /*0x1025bf4f*/
return sub_1025BC90(a1, a2, a3: a3 & 0x1F, a4); /*0x1025bf48*/
}
