// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0BD0
// address: 0x101b0bd0
// end: 0x101b0cdb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0BD0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x101b0be2*/
{
if ( *(_DWORD *)(a2 + 40) == 0 ) /*0x101b0bf1*/
{
sub_10004240(a1: 0x87u); /*0x101b0c10*/
sub_10004220(); /*0x101b0c1c*/
sub_10004240(a1: 0x87u); /*0x101b0c26*/
sub_10004220(); /*0x101b0c2f*/
sub_101484C0(a1: 103, a2: 64); /*0x101b0c3b*/
return 0; /*0x101b0c46*/
}
sub_100E0E90(a1: 103, a2: 64); /*0x101b0c4b*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b0c55*/
if ( a1 != 34 && a1 != 35 ) /*0x101b0c63*/
{
sub_10004240(a1: 0x87u); /*0x101b0c6a*/
sub_10004220(); /*0x101b0c73*/
sub_10004240(a1: 0x87u); /*0x101b0c87*/
sub_10004220(); /*0x101b0c93*/
return 0; /*0x101b0c9e*/
}
sub_10004240(a1: 0x87u); /*0x101b0ca4*/
sub_10004220(); /*0x101b0cb0*/
sub_10004240(a1: 0x87u); /*0x101b0cc3*/
sub_10004220(); /*0x101b0ccf*/
}
return 0; /*0x101b0c46*/
}
