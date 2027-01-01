// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7D70
// address: 0x100b7d70
// end: 0x100b7db0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B7D70(int a1, int a2, char a3, int a4)
{
int v4; // esi

v4 = 30 * (a3 & 0x1F); /*0x100b7d87*/
if ( (unsigned __int8)byte_10975B7C[26064 * a1 + v4] < 0x80u ) /*0x100b7d9d*/
byte_10975B78[26064 * a1 + 6 + v4] = 0; /*0x100b7d9f*/
return sub_100B7AE0(a1, a2, a3: a3 & 0x1F, a4); /*0x100b7d98*/
}
