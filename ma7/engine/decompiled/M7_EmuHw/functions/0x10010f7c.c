// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010F7C
// address: 0x10010f7c
// end: 0x10010fcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10010F7C(unsigned int a1, unsigned int a2)
{
if ( a1 >= 0x224 ) /*0x10010f89*/
{
if ( a1 > 0x27F ) /*0x10010f90*/
return 0; /*0x10010f90*/
if ( a2 >= 0x224 && a2 <= 0x27F ) /*0x10010fa0*/
return 1; /*0x10010fa0*/
if ( a1 > 0x224 ) /*0x10010fa7*/
return a2 >= 0x27F; /*0x10010fb6*/
}
return a2 >= 0x224; /*0x10010fc7*/
}
