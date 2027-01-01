// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256AD0
// address: 0x10256ad0
// end: 0x10256af4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10256AD0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
if ( a1 == 0 || (a1 & 1) != 0 || a3 == 0 ) /*0x10256ada*/
return -2; /*0x10256adc*/
if ( a2 != 0 ) /*0x10256ae4*/
return sub_10256830(a1: a3, a2: a1); /*0x10256aeb*/
return 0; /*0x10256ae1*/
}
