// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F15C0
// address: 0x101f15c0
// end: 0x101f15e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F15C0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
if ( a1 == 0 || (a1 & 1) != 0 || a3 == 0 ) /*0x101f15ca*/
return -2; /*0x101f15cc*/
if ( a2 != 0 ) /*0x101f15d4*/
return sub_101F1320(a1: a3, a2: a1); /*0x101f15db*/
return 0; /*0x101f15d1*/
}
