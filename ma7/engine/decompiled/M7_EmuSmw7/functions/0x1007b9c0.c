// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B9C0
// address: 0x1007b9c0
// end: 0x1007ba6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B9C0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b9cd*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 ) /*0x1007b9db*/
{
sub_10004240(a1: 0x87u); /*0x1007b9e2*/
sub_10004220(); /*0x1007b9ee*/
sub_10004240(a1: 0x87u); /*0x1007b9f8*/
sub_10004220(); /*0x1007ba01*/
sub_101484C0(a1: 180, a2: 64); /*0x1007ba0d*/
return 0; /*0x1007ba18*/
}
sub_100E0E90(a1: 180, a2: 64); /*0x1007ba20*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007ba2a*/
sub_10004240(a1: 0x87u); /*0x1007ba35*/
sub_10004220(); /*0x1007ba41*/
sub_10004240(a1: 0x87u); /*0x1007ba55*/
sub_10004220(); /*0x1007ba61*/
}
return 0; /*0x1007ba18*/
}
