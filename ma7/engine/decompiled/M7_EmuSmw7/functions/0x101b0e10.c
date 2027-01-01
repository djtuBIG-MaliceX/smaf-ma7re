// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0E10
// address: 0x101b0e10
// end: 0x101b0f1b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0E10@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0e1d*/
{
if ( (*(_BYTE *)(a2 + 8) & 2) == 0 ) /*0x101b0e2b*/
{
sub_10004240(a1: 0x87u); /*0x101b0e32*/
sub_10004220(); /*0x101b0e3e*/
sub_10004240(a1: 0x87u); /*0x101b0e48*/
sub_10004220(); /*0x101b0e51*/
sub_10004240(a1: 0x87u); /*0x101b0e5b*/
sub_10004220(); /*0x101b0e67*/
sub_10004240(a1: 0x87u); /*0x101b0e71*/
sub_10004220(); /*0x101b0e7a*/
sub_101484C0(a1: 180, a2: 2); /*0x101b0e86*/
return 0; /*0x101b0e91*/
}
sub_100E0E90(a1: 180, a2: 2); /*0x101b0e99*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b0ea3*/
sub_10004240(a1: 0x87u); /*0x101b0eae*/
sub_10004220(); /*0x101b0eba*/
sub_10004240(a1: 0x87u); /*0x101b0ece*/
sub_10004220(); /*0x101b0eda*/
sub_10004240(a1: 0x87u); /*0x101b0ee4*/
sub_10004220(); /*0x101b0ef0*/
sub_10004240(a1: 0x87u); /*0x101b0f03*/
sub_10004220(); /*0x101b0f0f*/
}
return 0; /*0x101b0e91*/
}
