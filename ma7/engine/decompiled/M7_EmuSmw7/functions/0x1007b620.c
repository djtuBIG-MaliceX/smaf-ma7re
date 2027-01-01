// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B620
// address: 0x1007b620
// end: 0x1007b742
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B620@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b62d*/
{
if ( (*(_BYTE *)(a2 + 8) & 1) == 0 ) /*0x1007b63b*/
{
sub_10004240(a1: 0x87u); /*0x1007b643*/
sub_10004220(); /*0x1007b64f*/
sub_10004240(a1: 0x96u); /*0x1007b659*/
sub_10004230(); /*0x1007b660*/
sub_10004240(a1: 0x87u); /*0x1007b66c*/
sub_10004220(); /*0x1007b677*/
sub_10004240(a1: 0x87u); /*0x1007b681*/
sub_10004220(); /*0x1007b68d*/
sub_10004240(a1: 0x87u); /*0x1007b697*/
sub_10004220(); /*0x1007b6a0*/
sub_101484C0(a1: 180, a2: 1); /*0x1007b6ac*/
return 0; /*0x1007b6b8*/
}
sub_100E0E90(a1: 180, a2: 1); /*0x1007b6c0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007b6ca*/
sub_10004240(a1: 0x87u); /*0x1007b6d5*/
sub_10004220(); /*0x1007b6e1*/
sub_10004240(a1: 0x87u); /*0x1007b6f5*/
sub_10004220(); /*0x1007b701*/
sub_10004240(a1: 0x87u); /*0x1007b70b*/
sub_10004220(); /*0x1007b717*/
sub_10004240(a1: 0x87u); /*0x1007b72a*/
sub_10004220(); /*0x1007b736*/
}
return 0; /*0x1007b6b8*/
}
