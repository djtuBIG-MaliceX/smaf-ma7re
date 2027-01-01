// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129690
// address: 0x10129690
// end: 0x101296be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129690(unsigned int a1)
{
if ( a1 >= 2 ) /*0x10129697*/
return -2; /*0x10129699*/
if ( *(_BYTE *)(dword_109D4FC0 + a1 + 5161) != 1 ) /*0x101296ad*/
return -1; /*0x101296ba*/
*(_BYTE *)(dword_109D4FC0 + a1 + 5161) = 0; /*0x101296af*/
return 0; /*0x1012969e*/
}
