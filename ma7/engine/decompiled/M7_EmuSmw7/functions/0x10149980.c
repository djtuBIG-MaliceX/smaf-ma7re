// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149980
// address: 0x10149980
// end: 0x10149ac2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149980@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10149990*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x200) == 0 ) /*0x101499bd*/
{
sub_10004240(a1: 0x87u); /*0x101499c8*/
sub_10004220(); /*0x101499d4*/
sub_10004240(a1: 0x96u); /*0x101499de*/
sub_10004230(); /*0x101499e5*/
sub_10004240(a1: 0x87u); /*0x101499f5*/
sub_10004220(); /*0x10149a01*/
sub_10004240(a1: 0x87u); /*0x10149a0b*/
sub_10004220(); /*0x10149a17*/
sub_10004240(a1: 0x87u); /*0x10149a21*/
sub_10004220(); /*0x10149a2a*/
sub_101484C0(a1: 181, a2: 2); /*0x10149a36*/
return 0; /*0x10149a42*/
}
sub_100E0E90(a1: 181, a2: 2); /*0x10149a4a*/
sub_10004240(a1: 0x87u); /*0x10149a5e*/
sub_10004220(); /*0x10149a6a*/
sub_10004240(a1: 0x87u); /*0x10149a74*/
sub_10004220(); /*0x10149a80*/
sub_10004240(a1: 0x87u); /*0x10149a8a*/
sub_10004220(); /*0x10149a96*/
sub_10004240(a1: 0x87u); /*0x10149aa9*/
sub_10004220(); /*0x10149ab5*/
}
return 0; /*0x10149a40*/
}
