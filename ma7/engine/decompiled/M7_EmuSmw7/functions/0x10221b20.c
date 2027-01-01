// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221B20
// address: 0x10221b20
// end: 0x10221bcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221B20@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10221b2d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x20) == 0 ) /*0x10221b3b*/
{
sub_10004240(a1: 0x87u); /*0x10221b42*/
sub_10004220(); /*0x10221b4e*/
sub_10004240(a1: 0x87u); /*0x10221b58*/
sub_10004220(); /*0x10221b61*/
sub_101484C0(a1: 180, a2: 32); /*0x10221b6d*/
return 0; /*0x10221b78*/
}
sub_100E0E90(a1: 180, a2: 32); /*0x10221b80*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10221b8a*/
sub_10004240(a1: 0x87u); /*0x10221b95*/
sub_10004220(); /*0x10221ba1*/
sub_10004240(a1: 0x87u); /*0x10221bb5*/
sub_10004220(); /*0x10221bc1*/
}
return 0; /*0x10221b78*/
}
