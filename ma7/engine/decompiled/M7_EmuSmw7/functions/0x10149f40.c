// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149F40
// address: 0x10149f40
// end: 0x10149fed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149F40@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10149f4d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 ) /*0x10149f5b*/
{
sub_10004240(a1: 0x87u); /*0x10149f62*/
sub_10004220(); /*0x10149f6e*/
sub_10004240(a1: 0x87u); /*0x10149f78*/
sub_10004220(); /*0x10149f81*/
sub_101484C0(a1: 180, a2: 16); /*0x10149f8d*/
return 0; /*0x10149f98*/
}
sub_100E0E90(a1: 180, a2: 16); /*0x10149fa0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10149faa*/
sub_10004240(a1: 0x87u); /*0x10149fb5*/
sub_10004220(); /*0x10149fc1*/
sub_10004240(a1: 0x87u); /*0x10149fd5*/
sub_10004220(); /*0x10149fe1*/
}
return 0; /*0x10149f98*/
}
