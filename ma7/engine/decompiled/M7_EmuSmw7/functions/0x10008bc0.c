// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008BC0
// address: 0x10008bc0
// end: 0x10008d23
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008BC0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10008bd0*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x400) == 0 ) /*0x10008c1d*/
{
sub_10004240(a1: 0x87u); /*0x10008c28*/
sub_10004220(); /*0x10008c34*/
sub_10004240(a1: 0x96u); /*0x10008c3e*/
sub_10004230(); /*0x10008c45*/
sub_10004240(a1: 0x87u); /*0x10008c55*/
sub_10004220(); /*0x10008c61*/
sub_10004240(a1: 0x87u); /*0x10008c6b*/
sub_10004220(); /*0x10008c77*/
sub_10004240(a1: 0x87u); /*0x10008c81*/
sub_10004220(); /*0x10008c8a*/
sub_101484C0(a1: 181, a2: 4); /*0x10008c96*/
return 0; /*0x10008ca2*/
}
sub_100E0E90(a1: 181, a2: 4); /*0x10008caa*/
sub_10004240(a1: 0x87u); /*0x10008cbe*/
sub_10004220(); /*0x10008cca*/
sub_10004240(a1: 0x87u); /*0x10008cd4*/
sub_10004220(); /*0x10008ce0*/
sub_10004240(a1: 0x87u); /*0x10008cea*/
sub_10004220(); /*0x10008cf6*/
sub_10004240(a1: 0x87u); /*0x10008d0a*/
sub_10004220(); /*0x10008d16*/
}
return 0; /*0x10008ca0*/
}
