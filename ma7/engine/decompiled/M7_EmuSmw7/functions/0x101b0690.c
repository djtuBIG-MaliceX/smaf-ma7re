// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0690
// address: 0x101b0690
// end: 0x101b07f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0690@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b06a0*/
{
if ( (*(_DWORD *)(a2 + 8) & 4) == 0 ) /*0x101b06ea*/
{
sub_10004240(a1: 0x87u); /*0x101b06f5*/
sub_10004220(); /*0x101b0701*/
sub_10004240(a1: 0x96u); /*0x101b070b*/
sub_10004230(); /*0x101b0712*/
sub_10004240(a1: 0x87u); /*0x101b0722*/
sub_10004220(); /*0x101b072e*/
sub_10004240(a1: 0x87u); /*0x101b0738*/
sub_10004220(); /*0x101b0744*/
sub_10004240(a1: 0x87u); /*0x101b074e*/
sub_10004220(); /*0x101b0757*/
sub_101484C0(a1: 180, a2: 4); /*0x101b0763*/
return 0; /*0x101b076f*/
}
sub_100E0E90(a1: 180, a2: 4); /*0x101b0777*/
sub_10004240(a1: 0x87u); /*0x101b078b*/
sub_10004220(); /*0x101b0797*/
sub_10004240(a1: 0x87u); /*0x101b07a1*/
sub_10004220(); /*0x101b07ad*/
sub_10004240(a1: 0x87u); /*0x101b07b7*/
sub_10004220(); /*0x101b07c3*/
sub_10004240(a1: 0x87u); /*0x101b07d7*/
sub_10004220(); /*0x101b07e3*/
}
return 0; /*0x101b076d*/
}
