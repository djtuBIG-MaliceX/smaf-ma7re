// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10149AD0
// address: 0x10149ad0
// end: 0x10149be1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10149AD0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x10149ae2*/
{
if ( *(_DWORD *)(a2 + 36) == 0 ) /*0x10149af1*/
{
sub_10004240(a1: 0x87u); /*0x10149b10*/
sub_10004220(); /*0x10149b1c*/
sub_10004240(a1: 0x87u); /*0x10149b26*/
sub_10004220(); /*0x10149b2f*/
sub_101484C0(a1: 103, a2: 128); /*0x10149b3e*/
return 0; /*0x10149b49*/
}
sub_100E0E90(a1: 103, a2: 128); /*0x10149b51*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10149b5b*/
if ( a1 != 34 && a1 != 35 ) /*0x10149b69*/
{
sub_10004240(a1: 0x87u); /*0x10149b70*/
sub_10004220(); /*0x10149b79*/
sub_10004240(a1: 0x87u); /*0x10149b8d*/
sub_10004220(); /*0x10149b99*/
return 0; /*0x10149ba4*/
}
sub_10004240(a1: 0x87u); /*0x10149baa*/
sub_10004220(); /*0x10149bb6*/
sub_10004240(a1: 0x87u); /*0x10149bc9*/
sub_10004220(); /*0x10149bd5*/
}
return 0; /*0x10149b49*/
}
