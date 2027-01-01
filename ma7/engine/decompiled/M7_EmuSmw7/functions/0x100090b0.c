// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100090B0
// address: 0x100090b0
// end: 0x100091d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100090B0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100090bd*/
{
if ( (*(_BYTE *)(a2 + 8) & 1) == 0 ) /*0x100090cb*/
{
sub_10004240(a1: 0x87u); /*0x100090d3*/
sub_10004220(); /*0x100090df*/
sub_10004240(a1: 0x96u); /*0x100090e9*/
sub_10004230(); /*0x100090f0*/
sub_10004240(a1: 0x87u); /*0x100090fc*/
sub_10004220(); /*0x10009107*/
sub_10004240(a1: 0x87u); /*0x10009111*/
sub_10004220(); /*0x1000911d*/
sub_10004240(a1: 0x87u); /*0x10009127*/
sub_10004220(); /*0x10009130*/
sub_101484C0(a1: 180, a2: 1); /*0x1000913c*/
return 0; /*0x10009148*/
}
sub_100E0E90(a1: 180, a2: 1); /*0x10009150*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1000915a*/
sub_10004240(a1: 0x87u); /*0x10009165*/
sub_10004220(); /*0x10009171*/
sub_10004240(a1: 0x87u); /*0x10009185*/
sub_10004220(); /*0x10009191*/
sub_10004240(a1: 0x87u); /*0x1000919b*/
sub_10004220(); /*0x100091a7*/
sub_10004240(a1: 0x87u); /*0x100091ba*/
sub_10004220(); /*0x100091c6*/
}
return 0; /*0x10009148*/
}
