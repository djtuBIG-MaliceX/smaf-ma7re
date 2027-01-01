// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E29C0
// address: 0x100e29c0
// end: 0x100e2a6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E29C0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e29cd*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x20) == 0 ) /*0x100e29db*/
{
sub_10004240(a1: 0x87u); /*0x100e29e2*/
sub_10004220(); /*0x100e29ee*/
sub_10004240(a1: 0x87u); /*0x100e29f8*/
sub_10004220(); /*0x100e2a01*/
sub_101484C0(a1: 180, a2: 32); /*0x100e2a0d*/
return 0; /*0x100e2a18*/
}
sub_100E0E90(a1: 180, a2: 32); /*0x100e2a20*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e2a2a*/
sub_10004240(a1: 0x87u); /*0x100e2a35*/
sub_10004220(); /*0x100e2a41*/
sub_10004240(a1: 0x87u); /*0x100e2a55*/
sub_10004220(); /*0x100e2a61*/
}
return 0; /*0x100e2a18*/
}
