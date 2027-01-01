// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E2800
// address: 0x100e2800
// end: 0x100e290b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E2800@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e280d*/
{
if ( (*(_BYTE *)(a2 + 8) & 2) == 0 ) /*0x100e281b*/
{
sub_10004240(a1: 0x87u); /*0x100e2822*/
sub_10004220(); /*0x100e282e*/
sub_10004240(a1: 0x87u); /*0x100e2838*/
sub_10004220(); /*0x100e2841*/
sub_10004240(a1: 0x87u); /*0x100e284b*/
sub_10004220(); /*0x100e2857*/
sub_10004240(a1: 0x87u); /*0x100e2861*/
sub_10004220(); /*0x100e286a*/
sub_101484C0(a1: 180, a2: 2); /*0x100e2876*/
return 0; /*0x100e2881*/
}
sub_100E0E90(a1: 180, a2: 2); /*0x100e2889*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e2893*/
sub_10004240(a1: 0x87u); /*0x100e289e*/
sub_10004220(); /*0x100e28aa*/
sub_10004240(a1: 0x87u); /*0x100e28be*/
sub_10004220(); /*0x100e28ca*/
sub_10004240(a1: 0x87u); /*0x100e28d4*/
sub_10004220(); /*0x100e28e0*/
sub_10004240(a1: 0x87u); /*0x100e28f3*/
sub_10004220(); /*0x100e28ff*/
}
return 0; /*0x100e2881*/
}
