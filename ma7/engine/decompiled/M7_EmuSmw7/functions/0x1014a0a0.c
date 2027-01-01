// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014A0A0
// address: 0x1014a0a0
// end: 0x1014a14d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014A0A0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1014a0ad*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 ) /*0x1014a0bb*/
{
sub_10004240(a1: 0x87u); /*0x1014a0c2*/
sub_10004220(); /*0x1014a0ce*/
sub_10004240(a1: 0x87u); /*0x1014a0d8*/
sub_10004220(); /*0x1014a0e1*/
sub_101484C0(a1: 180, a2: 64); /*0x1014a0ed*/
return 0; /*0x1014a0f8*/
}
sub_100E0E90(a1: 180, a2: 64); /*0x1014a100*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1014a10a*/
sub_10004240(a1: 0x87u); /*0x1014a115*/
sub_10004220(); /*0x1014a121*/
sub_10004240(a1: 0x87u); /*0x1014a135*/
sub_10004220(); /*0x1014a141*/
}
return 0; /*0x1014a0f8*/
}
