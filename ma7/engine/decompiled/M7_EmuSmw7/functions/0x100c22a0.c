// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C22A0
// address: 0x100c22a0
// end: 0x100c22d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C22A0(unsigned int a1)
{
if ( a1 >= 2 ) /*0x100c22a7*/
return -2; /*0x100c22a9*/
if ( *(_BYTE *)(dword_10994D58 + a1 + 5161) != 0 ) /*0x100c22be*/
return -3; /*0x100c22c0*/
*(_BYTE *)(dword_10994D58 + a1 + 5161) = 1; /*0x100c22c6*/
return 0; /*0x100c22ae*/
}
