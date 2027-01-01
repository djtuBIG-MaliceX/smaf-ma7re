// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129B20
// address: 0x10129b20
// end: 0x10129b4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129B20(unsigned int a1)
{
if ( *(_DWORD *)dword_109D6400 == 0 || *(_DWORD *)(dword_109D6400 + 4) == 0 ) /*0x10129b2f*/
return -1; /*0x10129b49*/
if ( a1 <= *(_DWORD *)(dword_109D6400 + 60) ) /*0x10129b38*/
return sub_101398F0(a1); /*0x10129b44*/
return -2; /*0x10129b3f*/
}
