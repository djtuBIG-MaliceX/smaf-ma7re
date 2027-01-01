// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101907F0
// address: 0x101907f0
// end: 0x10190821
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101907F0(unsigned int a1)
{
if ( a1 >= 2 ) /*0x101907f7*/
return -2; /*0x101907f9*/
if ( *(_BYTE *)(dword_10A15228 + a1 + 5161) != 0 ) /*0x1019080e*/
return -3; /*0x10190810*/
*(_BYTE *)(dword_10A15228 + a1 + 5161) = 1; /*0x10190816*/
return 0; /*0x101907fe*/
}
