// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221A70
// address: 0x10221a70
// end: 0x10221b1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221A70@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10221a7d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 ) /*0x10221a8b*/
{
sub_10004240(a1: 0x87u); /*0x10221a92*/
sub_10004220(); /*0x10221a9e*/
sub_10004240(a1: 0x87u); /*0x10221aa8*/
sub_10004220(); /*0x10221ab1*/
sub_101484C0(a1: 180, a2: 16); /*0x10221abd*/
return 0; /*0x10221ac8*/
}
sub_100E0E90(a1: 180, a2: 16); /*0x10221ad0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10221ada*/
sub_10004240(a1: 0x87u); /*0x10221ae5*/
sub_10004220(); /*0x10221af1*/
sub_10004240(a1: 0x87u); /*0x10221b05*/
sub_10004220(); /*0x10221b11*/
}
return 0; /*0x10221ac8*/
}
