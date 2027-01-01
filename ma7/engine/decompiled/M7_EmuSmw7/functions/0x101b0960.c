// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0960
// address: 0x101b0960
// end: 0x101b0aa2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0960@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0970*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x200) == 0 ) /*0x101b099d*/
{
sub_10004240(a1: 0x87u); /*0x101b09a8*/
sub_10004220(); /*0x101b09b4*/
sub_10004240(a1: 0x96u); /*0x101b09be*/
sub_10004230(); /*0x101b09c5*/
sub_10004240(a1: 0x87u); /*0x101b09d5*/
sub_10004220(); /*0x101b09e1*/
sub_10004240(a1: 0x87u); /*0x101b09eb*/
sub_10004220(); /*0x101b09f7*/
sub_10004240(a1: 0x87u); /*0x101b0a01*/
sub_10004220(); /*0x101b0a0a*/
sub_101484C0(a1: 181, a2: 2); /*0x101b0a16*/
return 0; /*0x101b0a22*/
}
sub_100E0E90(a1: 181, a2: 2); /*0x101b0a2a*/
sub_10004240(a1: 0x87u); /*0x101b0a3e*/
sub_10004220(); /*0x101b0a4a*/
sub_10004240(a1: 0x87u); /*0x101b0a54*/
sub_10004220(); /*0x101b0a60*/
sub_10004240(a1: 0x87u); /*0x101b0a6a*/
sub_10004220(); /*0x101b0a76*/
sub_10004240(a1: 0x87u); /*0x101b0a89*/
sub_10004220(); /*0x101b0a95*/
}
return 0; /*0x101b0a20*/
}
