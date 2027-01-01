// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E2910
// address: 0x100e2910
// end: 0x100e29bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E2910@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100e291d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 ) /*0x100e292b*/
{
sub_10004240(a1: 0x87u); /*0x100e2932*/
sub_10004220(); /*0x100e293e*/
sub_10004240(a1: 0x87u); /*0x100e2948*/
sub_10004220(); /*0x100e2951*/
sub_101484C0(a1: 180, a2: 16); /*0x100e295d*/
return 0; /*0x100e2968*/
}
sub_100E0E90(a1: 180, a2: 16); /*0x100e2970*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e297a*/
sub_10004240(a1: 0x87u); /*0x100e2985*/
sub_10004220(); /*0x100e2991*/
sub_10004240(a1: 0x87u); /*0x100e29a5*/
sub_10004220(); /*0x100e29b1*/
}
return 0; /*0x100e2968*/
}
