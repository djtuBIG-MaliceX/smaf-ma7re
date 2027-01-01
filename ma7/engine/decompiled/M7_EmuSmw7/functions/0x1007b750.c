// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B750
// address: 0x1007b750
// end: 0x1007b85b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B750@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b75d*/
{
if ( (*(_BYTE *)(a2 + 8) & 2) == 0 ) /*0x1007b76b*/
{
sub_10004240(a1: 0x87u); /*0x1007b772*/
sub_10004220(); /*0x1007b77e*/
sub_10004240(a1: 0x87u); /*0x1007b788*/
sub_10004220(); /*0x1007b791*/
sub_10004240(a1: 0x87u); /*0x1007b79b*/
sub_10004220(); /*0x1007b7a7*/
sub_10004240(a1: 0x87u); /*0x1007b7b1*/
sub_10004220(); /*0x1007b7ba*/
sub_101484C0(a1: 180, a2: 2); /*0x1007b7c6*/
return 0; /*0x1007b7d1*/
}
sub_100E0E90(a1: 180, a2: 2); /*0x1007b7d9*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007b7e3*/
sub_10004240(a1: 0x87u); /*0x1007b7ee*/
sub_10004220(); /*0x1007b7fa*/
sub_10004240(a1: 0x87u); /*0x1007b80e*/
sub_10004220(); /*0x1007b81a*/
sub_10004240(a1: 0x87u); /*0x1007b824*/
sub_10004220(); /*0x1007b830*/
sub_10004240(a1: 0x87u); /*0x1007b843*/
sub_10004220(); /*0x1007b84f*/
}
return 0; /*0x1007b7d1*/
}
