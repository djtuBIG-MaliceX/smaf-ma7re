// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B860
// address: 0x1007b860
// end: 0x1007b90d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B860@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b86d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 ) /*0x1007b87b*/
{
sub_10004240(a1: 0x87u); /*0x1007b882*/
sub_10004220(); /*0x1007b88e*/
sub_10004240(a1: 0x87u); /*0x1007b898*/
sub_10004220(); /*0x1007b8a1*/
sub_101484C0(a1: 180, a2: 16); /*0x1007b8ad*/
return 0; /*0x1007b8b8*/
}
sub_100E0E90(a1: 180, a2: 16); /*0x1007b8c0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007b8ca*/
sub_10004240(a1: 0x87u); /*0x1007b8d5*/
sub_10004220(); /*0x1007b8e1*/
sub_10004240(a1: 0x87u); /*0x1007b8f5*/
sub_10004220(); /*0x1007b901*/
}
return 0; /*0x1007b8b8*/
}
