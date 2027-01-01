// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008D30
// address: 0x10008d30
// end: 0x10008e72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008D30@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10008d40*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x200) == 0 ) /*0x10008d6d*/
{
sub_10004240(a1: 0x87u); /*0x10008d78*/
sub_10004220(); /*0x10008d84*/
sub_10004240(a1: 0x96u); /*0x10008d8e*/
sub_10004230(); /*0x10008d95*/
sub_10004240(a1: 0x87u); /*0x10008da5*/
sub_10004220(); /*0x10008db1*/
sub_10004240(a1: 0x87u); /*0x10008dbb*/
sub_10004220(); /*0x10008dc7*/
sub_10004240(a1: 0x87u); /*0x10008dd1*/
sub_10004220(); /*0x10008dda*/
sub_101484C0(a1: 181, a2: 2); /*0x10008de6*/
return 0; /*0x10008df2*/
}
sub_100E0E90(a1: 181, a2: 2); /*0x10008dfa*/
sub_10004240(a1: 0x87u); /*0x10008e0e*/
sub_10004220(); /*0x10008e1a*/
sub_10004240(a1: 0x87u); /*0x10008e24*/
sub_10004220(); /*0x10008e30*/
sub_10004240(a1: 0x87u); /*0x10008e3a*/
sub_10004220(); /*0x10008e46*/
sub_10004240(a1: 0x87u); /*0x10008e59*/
sub_10004220(); /*0x10008e65*/
}
return 0; /*0x10008df0*/
}
