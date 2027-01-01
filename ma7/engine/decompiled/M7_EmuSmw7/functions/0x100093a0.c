// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100093A0
// address: 0x100093a0
// end: 0x1000944d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100093A0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100093ad*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x20) == 0 ) /*0x100093bb*/
{
sub_10004240(a1: 0x87u); /*0x100093c2*/
sub_10004220(); /*0x100093ce*/
sub_10004240(a1: 0x87u); /*0x100093d8*/
sub_10004220(); /*0x100093e1*/
sub_101484C0(a1: 180, a2: 32); /*0x100093ed*/
return 0; /*0x100093f8*/
}
sub_100E0E90(a1: 180, a2: 32); /*0x10009400*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1000940a*/
sub_10004240(a1: 0x87u); /*0x10009415*/
sub_10004220(); /*0x10009421*/
sub_10004240(a1: 0x87u); /*0x10009435*/
sub_10004220(); /*0x10009441*/
}
return 0; /*0x100093f8*/
}
