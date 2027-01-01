// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2C00
// address: 0x100b2c00
// end: 0x100b2c24
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B2C00@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
if ( a1 == 0 || (a1 & 1) != 0 || a3 == 0 ) /*0x100b2c0a*/
return -2; /*0x100b2c0c*/
if ( a2 != 0 ) /*0x100b2c14*/
return sub_100B2960(a1: a3, a2: a1); /*0x100b2c1b*/
return 0; /*0x100b2c11*/
}
