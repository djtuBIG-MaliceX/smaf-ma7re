// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190830
// address: 0x10190830
// end: 0x1019085e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190830(unsigned int a1)
{
if ( a1 >= 2 ) /*0x10190837*/
return -2; /*0x10190839*/
if ( *(_BYTE *)(dword_10A15228 + a1 + 5161) != 1 ) /*0x1019084d*/
return -1; /*0x1019085a*/
*(_BYTE *)(dword_10A15228 + a1 + 5161) = 0; /*0x1019084f*/
return 0; /*0x1019083e*/
}
