// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101493A0
// address: 0x101493a0
// end: 0x10149518
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101493A0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101493b0*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x800) == 0 ) /*0x10149412*/
{
sub_10004240(a1: 0x87u); /*0x1014941d*/
sub_10004220(); /*0x10149429*/
sub_10004240(a1: 0x96u); /*0x10149433*/
sub_10004230(); /*0x1014943a*/
sub_10004240(a1: 0x87u); /*0x1014944a*/
sub_10004220(); /*0x10149456*/
sub_10004240(a1: 0x87u); /*0x10149460*/
sub_10004220(); /*0x1014946c*/
sub_10004240(a1: 0x87u); /*0x10149476*/
sub_10004220(); /*0x1014947f*/
sub_101484C0(a1: 181, a2: 8); /*0x1014948b*/
return 0; /*0x10149497*/
}
sub_100E0E90(a1: 181, a2: 8); /*0x1014949f*/
sub_10004240(a1: 0x87u); /*0x101494b3*/
sub_10004220(); /*0x101494bf*/
sub_10004240(a1: 0x87u); /*0x101494c9*/
sub_10004220(); /*0x101494d5*/
sub_10004240(a1: 0x87u); /*0x101494df*/
sub_10004220(); /*0x101494eb*/
sub_10004240(a1: 0x87u); /*0x101494ff*/
sub_10004220(); /*0x1014950b*/
}
return 0; /*0x10149495*/
}
