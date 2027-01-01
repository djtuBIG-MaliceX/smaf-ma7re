// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E21E0
// address: 0x100e21e0
// end: 0x100e2343
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E21E0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e21f0*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x400) == 0 ) /*0x100e223d*/
{
sub_10004240(a1: 0x87u); /*0x100e2248*/
sub_10004220(); /*0x100e2254*/
sub_10004240(a1: 0x96u); /*0x100e225e*/
sub_10004230(); /*0x100e2265*/
sub_10004240(a1: 0x87u); /*0x100e2275*/
sub_10004220(); /*0x100e2281*/
sub_10004240(a1: 0x87u); /*0x100e228b*/
sub_10004220(); /*0x100e2297*/
sub_10004240(a1: 0x87u); /*0x100e22a1*/
sub_10004220(); /*0x100e22aa*/
sub_101484C0(a1: 181, a2: 4); /*0x100e22b6*/
return 0; /*0x100e22c2*/
}
sub_100E0E90(a1: 181, a2: 4); /*0x100e22ca*/
sub_10004240(a1: 0x87u); /*0x100e22de*/
sub_10004220(); /*0x100e22ea*/
sub_10004240(a1: 0x87u); /*0x100e22f4*/
sub_10004220(); /*0x100e2300*/
sub_10004240(a1: 0x87u); /*0x100e230a*/
sub_10004220(); /*0x100e2316*/
sub_10004240(a1: 0x87u); /*0x100e232a*/
sub_10004220(); /*0x100e2336*/
}
return 0; /*0x100e22c0*/
}
