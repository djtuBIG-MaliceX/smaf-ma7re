// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E2350
// address: 0x100e2350
// end: 0x100e2492
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E2350@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e2360*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x200) == 0 ) /*0x100e238d*/
{
sub_10004240(a1: 0x87u); /*0x100e2398*/
sub_10004220(); /*0x100e23a4*/
sub_10004240(a1: 0x96u); /*0x100e23ae*/
sub_10004230(); /*0x100e23b5*/
sub_10004240(a1: 0x87u); /*0x100e23c5*/
sub_10004220(); /*0x100e23d1*/
sub_10004240(a1: 0x87u); /*0x100e23db*/
sub_10004220(); /*0x100e23e7*/
sub_10004240(a1: 0x87u); /*0x100e23f1*/
sub_10004220(); /*0x100e23fa*/
sub_101484C0(a1: 181, a2: 2); /*0x100e2406*/
return 0; /*0x100e2412*/
}
sub_100E0E90(a1: 181, a2: 2); /*0x100e241a*/
sub_10004240(a1: 0x87u); /*0x100e242e*/
sub_10004220(); /*0x100e243a*/
sub_10004240(a1: 0x87u); /*0x100e2444*/
sub_10004220(); /*0x100e2450*/
sub_10004240(a1: 0x87u); /*0x100e245a*/
sub_10004220(); /*0x100e2466*/
sub_10004240(a1: 0x87u); /*0x100e2479*/
sub_10004220(); /*0x100e2485*/
}
return 0; /*0x100e2410*/
}
