// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149D00
// address: 0x10149d00
// end: 0x10149e22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149D00@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10149d0d*/
{
if ( (*(_BYTE *)(a2 + 8) & 1) == 0 ) /*0x10149d1b*/
{
sub_10004240(a1: 0x87u); /*0x10149d23*/
sub_10004220(); /*0x10149d2f*/
sub_10004240(a1: 0x96u); /*0x10149d39*/
sub_10004230(); /*0x10149d40*/
sub_10004240(a1: 0x87u); /*0x10149d4c*/
sub_10004220(); /*0x10149d57*/
sub_10004240(a1: 0x87u); /*0x10149d61*/
sub_10004220(); /*0x10149d6d*/
sub_10004240(a1: 0x87u); /*0x10149d77*/
sub_10004220(); /*0x10149d80*/
sub_101484C0(a1: 180, a2: 1); /*0x10149d8c*/
return 0; /*0x10149d98*/
}
sub_100E0E90(a1: 180, a2: 1); /*0x10149da0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10149daa*/
sub_10004240(a1: 0x87u); /*0x10149db5*/
sub_10004220(); /*0x10149dc1*/
sub_10004240(a1: 0x87u); /*0x10149dd5*/
sub_10004220(); /*0x10149de1*/
sub_10004240(a1: 0x87u); /*0x10149deb*/
sub_10004220(); /*0x10149df7*/
sub_10004240(a1: 0x87u); /*0x10149e0a*/
sub_10004220(); /*0x10149e16*/
}
return 0; /*0x10149d98*/
}
