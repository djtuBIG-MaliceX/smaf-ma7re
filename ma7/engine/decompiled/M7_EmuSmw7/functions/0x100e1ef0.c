// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E1EF0
// address: 0x100e1ef0
// end: 0x100e2080
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E1EF0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e1f00*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x80) == 0 ) /*0x100e1f4f*/
{
sub_10004240(a1: 0x87u); /*0x100e1f5a*/
sub_10004220(); /*0x100e1f66*/
sub_10004240(a1: 0x96u); /*0x100e1f70*/
sub_10004230(); /*0x100e1f77*/
sub_10004240(a1: 0x87u); /*0x100e1f87*/
sub_10004220(); /*0x100e1f93*/
sub_10004240(a1: 0x87u); /*0x100e1f9d*/
sub_10004220(); /*0x100e1fa9*/
sub_10004240(a1: 0x87u); /*0x100e1fb3*/
sub_10004220(); /*0x100e1fbc*/
sub_101484C0(a1: 180, a2: 128); /*0x100e1fcb*/
sub_101484C0(a1: 181, a2: 1); /*0x100e1fda*/
return 0; /*0x100e1fe6*/
}
sub_100E0E90(a1: 180, a2: 128); /*0x100e1ff1*/
sub_10004240(a1: 0x2710u); /*0x100e1ffb*/
sub_100E0E90(a1: 181, a2: 1); /*0x100e2007*/
sub_10004240(a1: 0x87u); /*0x100e201b*/
sub_10004220(); /*0x100e2027*/
sub_10004240(a1: 0x87u); /*0x100e2031*/
sub_10004220(); /*0x100e203d*/
sub_10004240(a1: 0x87u); /*0x100e2047*/
sub_10004220(); /*0x100e2053*/
sub_10004240(a1: 0x87u); /*0x100e2067*/
sub_10004220(); /*0x100e2073*/
}
return 0; /*0x100e1fe4*/
}
