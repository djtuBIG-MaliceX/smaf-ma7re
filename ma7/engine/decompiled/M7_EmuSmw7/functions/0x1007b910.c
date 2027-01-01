// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B910
// address: 0x1007b910
// end: 0x1007b9bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B910@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b91d*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x20) == 0 ) /*0x1007b92b*/
{
sub_10004240(a1: 0x87u); /*0x1007b932*/
sub_10004220(); /*0x1007b93e*/
sub_10004240(a1: 0x87u); /*0x1007b948*/
sub_10004220(); /*0x1007b951*/
sub_101484C0(a1: 180, a2: 32); /*0x1007b95d*/
return 0; /*0x1007b968*/
}
sub_100E0E90(a1: 180, a2: 32); /*0x1007b970*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007b97a*/
sub_10004240(a1: 0x87u); /*0x1007b985*/
sub_10004220(); /*0x1007b991*/
sub_10004240(a1: 0x87u); /*0x1007b9a5*/
sub_10004220(); /*0x1007b9b1*/
}
return 0; /*0x1007b968*/
}
