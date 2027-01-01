// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102010C0
// address: 0x102010c0
// end: 0x102010ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102010C0(unsigned int a1)
{
if ( a1 >= 2 ) /*0x102010c7*/
return -2; /*0x102010c9*/
if ( *(_BYTE *)(dword_10A6FB48 + a1 + 5161) != 1 ) /*0x102010dd*/
return -1; /*0x102010ea*/
*(_BYTE *)(dword_10A6FB48 + a1 + 5161) = 0; /*0x102010df*/
return 0; /*0x102010ce*/
}
