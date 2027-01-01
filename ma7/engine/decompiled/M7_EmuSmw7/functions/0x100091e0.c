// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100091E0
// address: 0x100091e0
// end: 0x100092eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100091E0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100091ed*/
{
if ( (*(_BYTE *)(a2 + 8) & 2) == 0 ) /*0x100091fb*/
{
sub_10004240(a1: 0x87u); /*0x10009202*/
sub_10004220(); /*0x1000920e*/
sub_10004240(a1: 0x87u); /*0x10009218*/
sub_10004220(); /*0x10009221*/
sub_10004240(a1: 0x87u); /*0x1000922b*/
sub_10004220(); /*0x10009237*/
sub_10004240(a1: 0x87u); /*0x10009241*/
sub_10004220(); /*0x1000924a*/
sub_101484C0(a1: 180, a2: 2); /*0x10009256*/
return 0; /*0x10009261*/
}
sub_100E0E90(a1: 180, a2: 2); /*0x10009269*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10009273*/
sub_10004240(a1: 0x87u); /*0x1000927e*/
sub_10004220(); /*0x1000928a*/
sub_10004240(a1: 0x87u); /*0x1000929e*/
sub_10004220(); /*0x100092aa*/
sub_10004240(a1: 0x87u); /*0x100092b4*/
sub_10004220(); /*0x100092c0*/
sub_10004240(a1: 0x87u); /*0x100092d3*/
sub_10004220(); /*0x100092df*/
}
return 0; /*0x10009261*/
}
