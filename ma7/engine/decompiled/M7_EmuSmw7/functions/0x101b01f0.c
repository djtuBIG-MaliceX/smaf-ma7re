// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B01F0
// address: 0x101b01f0
// end: 0x101b037d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B01F0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0200*/
{
if ( (*(_DWORD *)(a2 + 8) & 8) == 0 ) /*0x101b025f*/
{
sub_10004240(a1: 0x87u); /*0x101b026a*/
sub_10004220(); /*0x101b0276*/
sub_10004240(a1: 0x96u); /*0x101b0280*/
sub_10004230(); /*0x101b0287*/
sub_10004240(a1: 0x87u); /*0x101b0297*/
sub_10004220(); /*0x101b02a3*/
sub_10004240(a1: 0x87u); /*0x101b02ad*/
sub_10004220(); /*0x101b02b9*/
sub_10004240(a1: 0x96u); /*0x101b02c3*/
sub_10004230(); /*0x101b02ca*/
sub_10004240(a1: 0x87u); /*0x101b02d6*/
sub_10004220(); /*0x101b02e1*/
sub_101484C0(a1: 180, a2: 8); /*0x101b02f0*/
return 0; /*0x101b02fc*/
}
sub_100E0E90(a1: 180, a2: 8); /*0x101b0304*/
sub_10004240(a1: 0x87u); /*0x101b0318*/
sub_10004220(); /*0x101b0324*/
sub_10004240(a1: 0x87u); /*0x101b032e*/
sub_10004220(); /*0x101b033a*/
sub_10004240(a1: 0x87u); /*0x101b0344*/
sub_10004220(); /*0x101b0350*/
sub_10004240(a1: 0x87u); /*0x101b0364*/
sub_10004220(); /*0x101b0370*/
}
return 0; /*0x101b02fa*/
}
