// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190780
// address: 0x10190780
// end: 0x101907ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190780(unsigned int a1)
{
if ( a1 >= 4 ) /*0x10190787*/
return -2; /*0x10190789*/
if ( *(_BYTE *)(dword_10A15228 + a1 + 5157) != 1 ) /*0x1019079d*/
return -1; /*0x101907aa*/
*(_BYTE *)(dword_10A15228 + a1 + 5157) = 0; /*0x1019079f*/
return 0; /*0x1019078e*/
}
