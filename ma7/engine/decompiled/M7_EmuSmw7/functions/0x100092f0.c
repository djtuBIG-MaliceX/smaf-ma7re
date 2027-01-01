// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100092F0
// address: 0x100092f0
// end: 0x1000939d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100092F0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x100092fd*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 ) /*0x1000930b*/
{
sub_10004240(a1: 0x87u); /*0x10009312*/
sub_10004220(); /*0x1000931e*/
sub_10004240(a1: 0x87u); /*0x10009328*/
sub_10004220(); /*0x10009331*/
sub_101484C0(a1: 180, a2: 16); /*0x1000933d*/
return 0; /*0x10009348*/
}
sub_100E0E90(a1: 180, a2: 16); /*0x10009350*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1000935a*/
sub_10004240(a1: 0x87u); /*0x10009365*/
sub_10004220(); /*0x10009371*/
sub_10004240(a1: 0x87u); /*0x10009385*/
sub_10004220(); /*0x10009391*/
}
return 0; /*0x10009348*/
}
