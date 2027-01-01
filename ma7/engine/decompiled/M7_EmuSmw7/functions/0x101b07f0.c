// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B07F0
// address: 0x101b07f0
// end: 0x101b0953
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B07F0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0800*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x400) == 0 ) /*0x101b084d*/
{
sub_10004240(a1: 0x87u); /*0x101b0858*/
sub_10004220(); /*0x101b0864*/
sub_10004240(a1: 0x96u); /*0x101b086e*/
sub_10004230(); /*0x101b0875*/
sub_10004240(a1: 0x87u); /*0x101b0885*/
sub_10004220(); /*0x101b0891*/
sub_10004240(a1: 0x87u); /*0x101b089b*/
sub_10004220(); /*0x101b08a7*/
sub_10004240(a1: 0x87u); /*0x101b08b1*/
sub_10004220(); /*0x101b08ba*/
sub_101484C0(a1: 181, a2: 4); /*0x101b08c6*/
return 0; /*0x101b08d2*/
}
sub_100E0E90(a1: 181, a2: 4); /*0x101b08da*/
sub_10004240(a1: 0x87u); /*0x101b08ee*/
sub_10004220(); /*0x101b08fa*/
sub_10004240(a1: 0x87u); /*0x101b0904*/
sub_10004220(); /*0x101b0910*/
sub_10004240(a1: 0x87u); /*0x101b091a*/
sub_10004220(); /*0x101b0926*/
sub_10004240(a1: 0x87u); /*0x101b093a*/
sub_10004220(); /*0x101b0946*/
}
return 0; /*0x101b08d0*/
}
