// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008A60
// address: 0x10008a60
// end: 0x10008bc0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008A60@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10008a70*/
{
if ( (*(_DWORD *)(a2 + 8) & 4) == 0 ) /*0x10008aba*/
{
sub_10004240(a1: 0x87u); /*0x10008ac5*/
sub_10004220(); /*0x10008ad1*/
sub_10004240(a1: 0x96u); /*0x10008adb*/
sub_10004230(); /*0x10008ae2*/
sub_10004240(a1: 0x87u); /*0x10008af2*/
sub_10004220(); /*0x10008afe*/
sub_10004240(a1: 0x87u); /*0x10008b08*/
sub_10004220(); /*0x10008b14*/
sub_10004240(a1: 0x87u); /*0x10008b1e*/
sub_10004220(); /*0x10008b27*/
sub_101484C0(a1: 180, a2: 4); /*0x10008b33*/
return 0; /*0x10008b3f*/
}
sub_100E0E90(a1: 180, a2: 4); /*0x10008b47*/
sub_10004240(a1: 0x87u); /*0x10008b5b*/
sub_10004220(); /*0x10008b67*/
sub_10004240(a1: 0x87u); /*0x10008b71*/
sub_10004220(); /*0x10008b7d*/
sub_10004240(a1: 0x87u); /*0x10008b87*/
sub_10004220(); /*0x10008b93*/
sub_10004240(a1: 0x87u); /*0x10008ba7*/
sub_10004220(); /*0x10008bb3*/
}
return 0; /*0x10008b3d*/
}
