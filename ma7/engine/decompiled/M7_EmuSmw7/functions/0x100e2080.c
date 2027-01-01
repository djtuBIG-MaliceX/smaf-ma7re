// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E2080
// address: 0x100e2080
// end: 0x100e21e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E2080@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e2090*/
{
if ( (*(_DWORD *)(a2 + 8) & 4) == 0 ) /*0x100e20da*/
{
sub_10004240(a1: 0x87u); /*0x100e20e5*/
sub_10004220(); /*0x100e20f1*/
sub_10004240(a1: 0x96u); /*0x100e20fb*/
sub_10004230(); /*0x100e2102*/
sub_10004240(a1: 0x87u); /*0x100e2112*/
sub_10004220(); /*0x100e211e*/
sub_10004240(a1: 0x87u); /*0x100e2128*/
sub_10004220(); /*0x100e2134*/
sub_10004240(a1: 0x87u); /*0x100e213e*/
sub_10004220(); /*0x100e2147*/
sub_101484C0(a1: 180, a2: 4); /*0x100e2153*/
return 0; /*0x100e215f*/
}
sub_100E0E90(a1: 180, a2: 4); /*0x100e2167*/
sub_10004240(a1: 0x87u); /*0x100e217b*/
sub_10004220(); /*0x100e2187*/
sub_10004240(a1: 0x87u); /*0x100e2191*/
sub_10004220(); /*0x100e219d*/
sub_10004240(a1: 0x87u); /*0x100e21a7*/
sub_10004220(); /*0x100e21b3*/
sub_10004240(a1: 0x87u); /*0x100e21c7*/
sub_10004220(); /*0x100e21d3*/
}
return 0; /*0x100e215d*/
}
