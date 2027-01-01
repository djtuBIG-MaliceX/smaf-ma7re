// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181640
// address: 0x10181640
// end: 0x10181664
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10181640@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
if ( a1 == 0 || (a1 & 1) != 0 || a3 == 0 ) /*0x1018164a*/
return -2; /*0x1018164c*/
if ( a2 != 0 ) /*0x10181654*/
return sub_101813D0(a1: a3, a2: a1); /*0x1018165b*/
return 0; /*0x10181651*/
}
