// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149E30
// address: 0x10149e30
// end: 0x10149f3b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149E30@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10149e3d*/
{
if ( (*(_BYTE *)(a2 + 8) & 2) == 0 ) /*0x10149e4b*/
{
sub_10004240(a1: 0x87u); /*0x10149e52*/
sub_10004220(); /*0x10149e5e*/
sub_10004240(a1: 0x87u); /*0x10149e68*/
sub_10004220(); /*0x10149e71*/
sub_10004240(a1: 0x87u); /*0x10149e7b*/
sub_10004220(); /*0x10149e87*/
sub_10004240(a1: 0x87u); /*0x10149e91*/
sub_10004220(); /*0x10149e9a*/
sub_101484C0(a1: 180, a2: 2); /*0x10149ea6*/
return 0; /*0x10149eb1*/
}
sub_100E0E90(a1: 180, a2: 2); /*0x10149eb9*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10149ec3*/
sub_10004240(a1: 0x87u); /*0x10149ece*/
sub_10004220(); /*0x10149eda*/
sub_10004240(a1: 0x87u); /*0x10149eee*/
sub_10004220(); /*0x10149efa*/
sub_10004240(a1: 0x87u); /*0x10149f04*/
sub_10004220(); /*0x10149f10*/
sub_10004240(a1: 0x87u); /*0x10149f23*/
sub_10004220(); /*0x10149f2f*/
}
return 0; /*0x10149eb1*/
}
