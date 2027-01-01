// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A070
// address: 0x1011a070
// end: 0x1011a094
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A070@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
if ( a1 == 0 || (a1 & 1) != 0 || a3 == 0 ) /*0x1011a07a*/
return -2; /*0x1011a07c*/
if ( a2 != 0 ) /*0x1011a084*/
return sub_10119DD0(a1: a3, a2: a1); /*0x1011a08b*/
return 0; /*0x1011a081*/
}
