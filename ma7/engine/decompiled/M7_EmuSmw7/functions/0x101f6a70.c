// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6A70
// address: 0x101f6a70
// end: 0x101f6ab0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F6A70(int a1, int a2, char a3, int a4)
{
int v4; // esi

v4 = 30 * (a3 & 0x1F); /*0x101f6a87*/
if ( (unsigned __int8)byte_10A5096C[26064 * a1 + v4] < 0x80u ) /*0x101f6a9d*/
byte_10A50968[26064 * a1 + 6 + v4] = 0; /*0x101f6a9f*/
return sub_101F67E0(a1, a2, a3: a3 & 0x1F, a4); /*0x101f6a98*/
}
