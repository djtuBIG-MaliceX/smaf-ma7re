// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0500
// address: 0x101b0500
// end: 0x101b0690
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0500@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0510*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x80) == 0 ) /*0x101b055f*/
{
sub_10004240(a1: 0x87u); /*0x101b056a*/
sub_10004220(); /*0x101b0576*/
sub_10004240(a1: 0x96u); /*0x101b0580*/
sub_10004230(); /*0x101b0587*/
sub_10004240(a1: 0x87u); /*0x101b0597*/
sub_10004220(); /*0x101b05a3*/
sub_10004240(a1: 0x87u); /*0x101b05ad*/
sub_10004220(); /*0x101b05b9*/
sub_10004240(a1: 0x87u); /*0x101b05c3*/
sub_10004220(); /*0x101b05cc*/
sub_101484C0(a1: 180, a2: 128); /*0x101b05db*/
sub_101484C0(a1: 181, a2: 1); /*0x101b05ea*/
return 0; /*0x101b05f6*/
}
sub_100E0E90(a1: 180, a2: 128); /*0x101b0601*/
sub_10004240(a1: 0x2710u); /*0x101b060b*/
sub_100E0E90(a1: 181, a2: 1); /*0x101b0617*/
sub_10004240(a1: 0x87u); /*0x101b062b*/
sub_10004220(); /*0x101b0637*/
sub_10004240(a1: 0x87u); /*0x101b0641*/
sub_10004220(); /*0x101b064d*/
sub_10004240(a1: 0x87u); /*0x101b0657*/
sub_10004220(); /*0x101b0663*/
sub_10004240(a1: 0x87u); /*0x101b0677*/
sub_10004220(); /*0x101b0683*/
}
return 0; /*0x101b05f4*/
}
