// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E1BE0
// address: 0x100e1be0
// end: 0x100e1d6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E1BE0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e1bf0*/
{
if ( (*(_DWORD *)(a2 + 8) & 8) == 0 ) /*0x100e1c4f*/
{
sub_10004240(a1: 0x87u); /*0x100e1c5a*/
sub_10004220(); /*0x100e1c66*/
sub_10004240(a1: 0x96u); /*0x100e1c70*/
sub_10004230(); /*0x100e1c77*/
sub_10004240(a1: 0x87u); /*0x100e1c87*/
sub_10004220(); /*0x100e1c93*/
sub_10004240(a1: 0x87u); /*0x100e1c9d*/
sub_10004220(); /*0x100e1ca9*/
sub_10004240(a1: 0x96u); /*0x100e1cb3*/
sub_10004230(); /*0x100e1cba*/
sub_10004240(a1: 0x87u); /*0x100e1cc6*/
sub_10004220(); /*0x100e1cd1*/
sub_101484C0(a1: 180, a2: 8); /*0x100e1ce0*/
return 0; /*0x100e1cec*/
}
sub_100E0E90(a1: 180, a2: 8); /*0x100e1cf4*/
sub_10004240(a1: 0x87u); /*0x100e1d08*/
sub_10004220(); /*0x100e1d14*/
sub_10004240(a1: 0x87u); /*0x100e1d1e*/
sub_10004220(); /*0x100e1d2a*/
sub_10004240(a1: 0x87u); /*0x100e1d34*/
sub_10004220(); /*0x100e1d40*/
sub_10004240(a1: 0x87u); /*0x100e1d54*/
sub_10004220(); /*0x100e1d60*/
}
return 0; /*0x100e1cea*/
}
