// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E2A70
// address: 0x100e2a70
// end: 0x100e2b1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E2A70@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e2a7d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 ) /*0x100e2a8b*/
{
sub_10004240(a1: 0x87u); /*0x100e2a92*/
sub_10004220(); /*0x100e2a9e*/
sub_10004240(a1: 0x87u); /*0x100e2aa8*/
sub_10004220(); /*0x100e2ab1*/
sub_101484C0(a1: 180, a2: 64); /*0x100e2abd*/
return 0; /*0x100e2ac8*/
}
sub_100E0E90(a1: 180, a2: 64); /*0x100e2ad0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e2ada*/
sub_10004240(a1: 0x87u); /*0x100e2ae5*/
sub_10004220(); /*0x100e2af1*/
sub_10004240(a1: 0x87u); /*0x100e2b05*/
sub_10004220(); /*0x100e2b11*/
}
return 0; /*0x100e2ac8*/
}
