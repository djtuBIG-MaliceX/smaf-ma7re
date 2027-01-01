// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1080
// address: 0x101b1080
// end: 0x101b112d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B1080@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b108d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 ) /*0x101b109b*/
{
sub_10004240(a1: 0x87u); /*0x101b10a2*/
sub_10004220(); /*0x101b10ae*/
sub_10004240(a1: 0x87u); /*0x101b10b8*/
sub_10004220(); /*0x101b10c1*/
sub_101484C0(a1: 180, a2: 64); /*0x101b10cd*/
return 0; /*0x101b10d8*/
}
sub_100E0E90(a1: 180, a2: 64); /*0x101b10e0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b10ea*/
sub_10004240(a1: 0x87u); /*0x101b10f5*/
sub_10004220(); /*0x101b1101*/
sub_10004240(a1: 0x87u); /*0x101b1115*/
sub_10004220(); /*0x101b1121*/
}
return 0; /*0x101b10d8*/
}
