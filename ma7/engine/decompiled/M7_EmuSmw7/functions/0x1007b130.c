// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B130
// address: 0x1007b130
// end: 0x1007b293
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B130@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b140*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x400) == 0 ) /*0x1007b18d*/
{
sub_10004240(a1: 0x87u); /*0x1007b198*/
sub_10004220(); /*0x1007b1a4*/
sub_10004240(a1: 0x96u); /*0x1007b1ae*/
sub_10004230(); /*0x1007b1b5*/
sub_10004240(a1: 0x87u); /*0x1007b1c5*/
sub_10004220(); /*0x1007b1d1*/
sub_10004240(a1: 0x87u); /*0x1007b1db*/
sub_10004220(); /*0x1007b1e7*/
sub_10004240(a1: 0x87u); /*0x1007b1f1*/
sub_10004220(); /*0x1007b1fa*/
sub_101484C0(a1: 181, a2: 4); /*0x1007b206*/
return 0; /*0x1007b212*/
}
sub_100E0E90(a1: 181, a2: 4); /*0x1007b21a*/
sub_10004240(a1: 0x87u); /*0x1007b22e*/
sub_10004220(); /*0x1007b23a*/
sub_10004240(a1: 0x87u); /*0x1007b244*/
sub_10004220(); /*0x1007b250*/
sub_10004240(a1: 0x87u); /*0x1007b25a*/
sub_10004220(); /*0x1007b266*/
sub_10004240(a1: 0x87u); /*0x1007b27a*/
sub_10004220(); /*0x1007b286*/
}
return 0; /*0x1007b210*/
}
