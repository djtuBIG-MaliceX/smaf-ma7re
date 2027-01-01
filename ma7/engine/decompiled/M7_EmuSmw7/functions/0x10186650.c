// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10186650
// address: 0x10186650
// end: 0x10186690
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10186650(int a1, int a2, char a3, int a4)
{
int v4; // esi

v4 = 30 * (a3 & 0x1F); /*0x10186667*/
if ( (unsigned __int8)byte_109F604C[26064 * a1 + v4] < 0x80u ) /*0x1018667d*/
byte_109F6048[26064 * a1 + 6 + v4] = 0; /*0x1018667f*/
return sub_101863C0(a1, a2, a3: a3 & 0x1F, a4); /*0x10186678*/
}
