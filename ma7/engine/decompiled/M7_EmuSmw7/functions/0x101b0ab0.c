// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0AB0
// address: 0x101b0ab0
// end: 0x101b0bc1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0AB0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x101b0ac2*/
{
if ( *(_DWORD *)(a2 + 36) == 0 ) /*0x101b0ad1*/
{
sub_10004240(a1: 0x87u); /*0x101b0af0*/
sub_10004220(); /*0x101b0afc*/
sub_10004240(a1: 0x87u); /*0x101b0b06*/
sub_10004220(); /*0x101b0b0f*/
sub_101484C0(a1: 103, a2: 128); /*0x101b0b1e*/
return 0; /*0x101b0b29*/
}
sub_100E0E90(a1: 103, a2: 128); /*0x101b0b31*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b0b3b*/
if ( a1 != 34 && a1 != 35 ) /*0x101b0b49*/
{
sub_10004240(a1: 0x87u); /*0x101b0b50*/
sub_10004220(); /*0x101b0b59*/
sub_10004240(a1: 0x87u); /*0x101b0b6d*/
sub_10004220(); /*0x101b0b79*/
return 0; /*0x101b0b84*/
}
sub_10004240(a1: 0x87u); /*0x101b0b8a*/
sub_10004220(); /*0x101b0b96*/
sub_10004240(a1: 0x87u); /*0x101b0ba9*/
sub_10004220(); /*0x101b0bb5*/
}
return 0; /*0x101b0b29*/
}
