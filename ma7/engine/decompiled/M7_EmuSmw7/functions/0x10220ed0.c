// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10220ED0
// address: 0x10220ed0
// end: 0x10221048
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10220ED0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10220ee0*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x800) == 0 ) /*0x10220f42*/
{
sub_10004240(a1: 0x87u); /*0x10220f4d*/
sub_10004220(); /*0x10220f59*/
sub_10004240(a1: 0x96u); /*0x10220f63*/
sub_10004230(); /*0x10220f6a*/
sub_10004240(a1: 0x87u); /*0x10220f7a*/
sub_10004220(); /*0x10220f86*/
sub_10004240(a1: 0x87u); /*0x10220f90*/
sub_10004220(); /*0x10220f9c*/
sub_10004240(a1: 0x87u); /*0x10220fa6*/
sub_10004220(); /*0x10220faf*/
sub_101484C0(a1: 181, a2: 8); /*0x10220fbb*/
return 0; /*0x10220fc7*/
}
sub_100E0E90(a1: 181, a2: 8); /*0x10220fcf*/
sub_10004240(a1: 0x87u); /*0x10220fe3*/
sub_10004220(); /*0x10220fef*/
sub_10004240(a1: 0x87u); /*0x10220ff9*/
sub_10004220(); /*0x10221005*/
sub_10004240(a1: 0x87u); /*0x1022100f*/
sub_10004220(); /*0x1022101b*/
sub_10004240(a1: 0x87u); /*0x1022102f*/
sub_10004220(); /*0x1022103b*/
}
return 0; /*0x10220fc5*/
}
