// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201550
// address: 0x10201550
// end: 0x1020157d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10201550(unsigned int a1)
{
if ( *(_DWORD *)dword_10A70F88 == 0 || *(_DWORD *)(dword_10A70F88 + 4) == 0 ) /*0x1020155f*/
return -1; /*0x10201579*/
if ( a1 <= *(_DWORD *)(dword_10A70F88 + 60) ) /*0x10201568*/
return sub_10211400(a1); /*0x10201574*/
return -2; /*0x1020156f*/
}
