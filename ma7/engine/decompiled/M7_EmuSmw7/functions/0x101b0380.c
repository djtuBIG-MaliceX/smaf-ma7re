// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0380
// address: 0x101b0380
// end: 0x101b04f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0380@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0390*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x800) == 0 ) /*0x101b03f2*/
{
sub_10004240(a1: 0x87u); /*0x101b03fd*/
sub_10004220(); /*0x101b0409*/
sub_10004240(a1: 0x96u); /*0x101b0413*/
sub_10004230(); /*0x101b041a*/
sub_10004240(a1: 0x87u); /*0x101b042a*/
sub_10004220(); /*0x101b0436*/
sub_10004240(a1: 0x87u); /*0x101b0440*/
sub_10004220(); /*0x101b044c*/
sub_10004240(a1: 0x87u); /*0x101b0456*/
sub_10004220(); /*0x101b045f*/
sub_101484C0(a1: 181, a2: 8); /*0x101b046b*/
return 0; /*0x101b0477*/
}
sub_100E0E90(a1: 181, a2: 8); /*0x101b047f*/
sub_10004240(a1: 0x87u); /*0x101b0493*/
sub_10004220(); /*0x101b049f*/
sub_10004240(a1: 0x87u); /*0x101b04a9*/
sub_10004220(); /*0x101b04b5*/
sub_10004240(a1: 0x87u); /*0x101b04bf*/
sub_10004220(); /*0x101b04cb*/
sub_10004240(a1: 0x87u); /*0x101b04df*/
sub_10004220(); /*0x101b04eb*/
}
return 0; /*0x101b0475*/
}
