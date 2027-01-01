// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009450
// address: 0x10009450
// end: 0x100094fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10009450@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1000945d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 ) /*0x1000946b*/
{
sub_10004240(a1: 0x87u); /*0x10009472*/
sub_10004220(); /*0x1000947e*/
sub_10004240(a1: 0x87u); /*0x10009488*/
sub_10004220(); /*0x10009491*/
sub_101484C0(a1: 180, a2: 64); /*0x1000949d*/
return 0; /*0x100094a8*/
}
sub_100E0E90(a1: 180, a2: 64); /*0x100094b0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100094ba*/
sub_10004240(a1: 0x87u); /*0x100094c5*/
sub_10004220(); /*0x100094d1*/
sub_10004240(a1: 0x87u); /*0x100094e5*/
sub_10004220(); /*0x100094f1*/
}
return 0; /*0x100094a8*/
}
