// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E26D0
// address: 0x100e26d0
// end: 0x100e27f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E26D0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e26dd*/
{
if ( (*(_BYTE *)(a2 + 8) & 1) == 0 ) /*0x100e26eb*/
{
sub_10004240(a1: 0x87u); /*0x100e26f3*/
sub_10004220(); /*0x100e26ff*/
sub_10004240(a1: 0x96u); /*0x100e2709*/
sub_10004230(); /*0x100e2710*/
sub_10004240(a1: 0x87u); /*0x100e271c*/
sub_10004220(); /*0x100e2727*/
sub_10004240(a1: 0x87u); /*0x100e2731*/
sub_10004220(); /*0x100e273d*/
sub_10004240(a1: 0x87u); /*0x100e2747*/
sub_10004220(); /*0x100e2750*/
sub_101484C0(a1: 180, a2: 1); /*0x100e275c*/
return 0; /*0x100e2768*/
}
sub_100E0E90(a1: 180, a2: 1); /*0x100e2770*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e277a*/
sub_10004240(a1: 0x87u); /*0x100e2785*/
sub_10004220(); /*0x100e2791*/
sub_10004240(a1: 0x87u); /*0x100e27a5*/
sub_10004220(); /*0x100e27b1*/
sub_10004240(a1: 0x87u); /*0x100e27bb*/
sub_10004220(); /*0x100e27c7*/
sub_10004240(a1: 0x87u); /*0x100e27da*/
sub_10004220(); /*0x100e27e6*/
}
return 0; /*0x100e2768*/
}
