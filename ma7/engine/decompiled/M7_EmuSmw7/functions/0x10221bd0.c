// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221BD0
// address: 0x10221bd0
// end: 0x10221c7d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221BD0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10221bdd*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 ) /*0x10221beb*/
{
sub_10004240(a1: 0x87u); /*0x10221bf2*/
sub_10004220(); /*0x10221bfe*/
sub_10004240(a1: 0x87u); /*0x10221c08*/
sub_10004220(); /*0x10221c11*/
sub_101484C0(a1: 180, a2: 64); /*0x10221c1d*/
return 0; /*0x10221c28*/
}
sub_100E0E90(a1: 180, a2: 64); /*0x10221c30*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10221c3a*/
sub_10004240(a1: 0x87u); /*0x10221c45*/
sub_10004220(); /*0x10221c51*/
sub_10004240(a1: 0x87u); /*0x10221c65*/
sub_10004220(); /*0x10221c71*/
}
return 0; /*0x10221c28*/
}
