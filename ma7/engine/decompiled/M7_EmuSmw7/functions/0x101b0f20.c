// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0F20
// address: 0x101b0f20
// end: 0x101b0fcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0F20@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0f2d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 ) /*0x101b0f3b*/
{
sub_10004240(a1: 0x87u); /*0x101b0f42*/
sub_10004220(); /*0x101b0f4e*/
sub_10004240(a1: 0x87u); /*0x101b0f58*/
sub_10004220(); /*0x101b0f61*/
sub_101484C0(a1: 180, a2: 16); /*0x101b0f6d*/
return 0; /*0x101b0f78*/
}
sub_100E0E90(a1: 180, a2: 16); /*0x101b0f80*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b0f8a*/
sub_10004240(a1: 0x87u); /*0x101b0f95*/
sub_10004220(); /*0x101b0fa1*/
sub_10004240(a1: 0x87u); /*0x101b0fb5*/
sub_10004220(); /*0x101b0fc1*/
}
return 0; /*0x101b0f78*/
}
