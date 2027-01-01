// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A7C0
// address: 0x1004a7c0
// end: 0x1004a7e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004A7C0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
if ( a1 == 0 || (a1 & 1) != 0 || a3 == 0 ) /*0x1004a7ca*/
return -2; /*0x1004a7cc*/
if ( a2 != 0 ) /*0x1004a7d4*/
return sub_1004A550(a1: a3, a2: a1); /*0x1004a7db*/
return 0; /*0x1004a7d1*/
}
