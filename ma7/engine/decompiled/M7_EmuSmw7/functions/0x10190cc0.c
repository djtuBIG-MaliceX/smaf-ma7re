// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190CC0
// address: 0x10190cc0
// end: 0x10190ced
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190CC0(unsigned int a1)
{
if ( *(_DWORD *)dword_10A16668 == 0 || *(_DWORD *)(dword_10A16668 + 4) == 0 ) /*0x10190ccf*/
return -1; /*0x10190ce9*/
if ( a1 <= *(_DWORD *)(dword_10A16668 + 60) ) /*0x10190cd8*/
return sub_101A0BA0(a1); /*0x10190ce4*/
return -2; /*0x10190cdf*/
}
