// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0CE0
// address: 0x101b0ce0
// end: 0x101b0e02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0CE0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0ced*/
{
if ( (*(_BYTE *)(a2 + 8) & 1) == 0 ) /*0x101b0cfb*/
{
sub_10004240(a1: 0x87u); /*0x101b0d03*/
sub_10004220(); /*0x101b0d0f*/
sub_10004240(a1: 0x96u); /*0x101b0d19*/
sub_10004230(); /*0x101b0d20*/
sub_10004240(a1: 0x87u); /*0x101b0d2c*/
sub_10004220(); /*0x101b0d37*/
sub_10004240(a1: 0x87u); /*0x101b0d41*/
sub_10004220(); /*0x101b0d4d*/
sub_10004240(a1: 0x87u); /*0x101b0d57*/
sub_10004220(); /*0x101b0d60*/
sub_101484C0(a1: 180, a2: 1); /*0x101b0d6c*/
return 0; /*0x101b0d78*/
}
sub_100E0E90(a1: 180, a2: 1); /*0x101b0d80*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b0d8a*/
sub_10004240(a1: 0x87u); /*0x101b0d95*/
sub_10004220(); /*0x101b0da1*/
sub_10004240(a1: 0x87u); /*0x101b0db5*/
sub_10004220(); /*0x101b0dc1*/
sub_10004240(a1: 0x87u); /*0x101b0dcb*/
sub_10004220(); /*0x101b0dd7*/
sub_10004240(a1: 0x87u); /*0x101b0dea*/
sub_10004220(); /*0x101b0df6*/
}
return 0; /*0x101b0d78*/
}
