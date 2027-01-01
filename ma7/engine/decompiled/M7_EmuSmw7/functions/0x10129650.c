// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129650
// address: 0x10129650
// end: 0x10129681
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129650(unsigned int a1)
{
if ( a1 >= 2 ) /*0x10129657*/
return -2; /*0x10129659*/
if ( *(_BYTE *)(dword_109D4FC0 + a1 + 5161) != 0 ) /*0x1012966e*/
return -3; /*0x10129670*/
*(_BYTE *)(dword_109D4FC0 + a1 + 5161) = 1; /*0x10129676*/
return 0; /*0x1012965e*/
}
