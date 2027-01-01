// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221960
// address: 0x10221960
// end: 0x10221a6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221960@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1022196d*/
{
if ( (*(_BYTE *)(a2 + 8) & 2) == 0 ) /*0x1022197b*/
{
sub_10004240(a1: 0x87u); /*0x10221982*/
sub_10004220(); /*0x1022198e*/
sub_10004240(a1: 0x87u); /*0x10221998*/
sub_10004220(); /*0x102219a1*/
sub_10004240(a1: 0x87u); /*0x102219ab*/
sub_10004220(); /*0x102219b7*/
sub_10004240(a1: 0x87u); /*0x102219c1*/
sub_10004220(); /*0x102219ca*/
sub_101484C0(a1: 180, a2: 2); /*0x102219d6*/
return 0; /*0x102219e1*/
}
sub_100E0E90(a1: 180, a2: 2); /*0x102219e9*/
Sleep(dwMilliseconds: 0x1Eu); /*0x102219f3*/
sub_10004240(a1: 0x87u); /*0x102219fe*/
sub_10004220(); /*0x10221a0a*/
sub_10004240(a1: 0x87u); /*0x10221a1e*/
sub_10004220(); /*0x10221a2a*/
sub_10004240(a1: 0x87u); /*0x10221a34*/
sub_10004220(); /*0x10221a40*/
sub_10004240(a1: 0x87u); /*0x10221a53*/
sub_10004220(); /*0x10221a5f*/
}
return 0; /*0x102219e1*/
}
