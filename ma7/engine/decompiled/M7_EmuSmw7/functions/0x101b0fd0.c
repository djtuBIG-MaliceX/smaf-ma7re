// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B0FD0
// address: 0x101b0fd0
// end: 0x101b107d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B0FD0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x101b0fdd*/
{
if ( (*(_BYTE *)(a2 + 8) & 0x20) == 0 ) /*0x101b0feb*/
{
sub_10004240(a1: 0x87u); /*0x101b0ff2*/
sub_10004220(); /*0x101b0ffe*/
sub_10004240(a1: 0x87u); /*0x101b1008*/
sub_10004220(); /*0x101b1011*/
sub_101484C0(a1: 180, a2: 32); /*0x101b101d*/
return 0; /*0x101b1028*/
}
sub_100E0E90(a1: 180, a2: 32); /*0x101b1030*/
Sleep(dwMilliseconds: 0x1Eu); /*0x101b103a*/
sub_10004240(a1: 0x87u); /*0x101b1045*/
sub_10004220(); /*0x101b1051*/
sub_10004240(a1: 0x87u); /*0x101b1065*/
sub_10004220(); /*0x101b1071*/
}
return 0; /*0x101b1028*/
}
