// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E1D70
// address: 0x100e1d70
// end: 0x100e1ee8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E1D70@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e1d80*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x800) == 0 ) /*0x100e1de2*/
{
sub_10004240(a1: 0x87u); /*0x100e1ded*/
sub_10004220(); /*0x100e1df9*/
sub_10004240(a1: 0x96u); /*0x100e1e03*/
sub_10004230(); /*0x100e1e0a*/
sub_10004240(a1: 0x87u); /*0x100e1e1a*/
sub_10004220(); /*0x100e1e26*/
sub_10004240(a1: 0x87u); /*0x100e1e30*/
sub_10004220(); /*0x100e1e3c*/
sub_10004240(a1: 0x87u); /*0x100e1e46*/
sub_10004220(); /*0x100e1e4f*/
sub_101484C0(a1: 181, a2: 8); /*0x100e1e5b*/
return 0; /*0x100e1e67*/
}
sub_100E0E90(a1: 181, a2: 8); /*0x100e1e6f*/
sub_10004240(a1: 0x87u); /*0x100e1e83*/
sub_10004220(); /*0x100e1e8f*/
sub_10004240(a1: 0x87u); /*0x100e1e99*/
sub_10004220(); /*0x100e1ea5*/
sub_10004240(a1: 0x87u); /*0x100e1eaf*/
sub_10004220(); /*0x100e1ebb*/
sub_10004240(a1: 0x87u); /*0x100e1ecf*/
sub_10004220(); /*0x100e1edb*/
}
return 0; /*0x100e1e65*/
}
