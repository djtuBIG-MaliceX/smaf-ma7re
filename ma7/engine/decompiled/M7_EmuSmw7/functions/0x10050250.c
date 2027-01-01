// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050250
// address: 0x10050250
// end: 0x10050290
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10050250(int a1, int a2, char a3, int a4)
{
int v4; // esi

v4 = 30 * (a3 & 0x1F); /*0x10050267*/
if ( (unsigned __int8)byte_107D002C[26064 * a1 + v4] < 0x80u ) /*0x1005027d*/
byte_107D0028[26064 * a1 + 6 + v4] = 0; /*0x1005027f*/
return sub_1004FFC0(a1, a2, a3: a3 & 0x1F, a4); /*0x10050278*/
}
