// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007AE40
// address: 0x1007ae40
// end: 0x1007afd0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007AE40@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007ae50*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x80) == 0 ) /*0x1007ae9f*/
{
sub_10004240(a1: 0x87u); /*0x1007aeaa*/
sub_10004220(); /*0x1007aeb6*/
sub_10004240(a1: 0x96u); /*0x1007aec0*/
sub_10004230(); /*0x1007aec7*/
sub_10004240(a1: 0x87u); /*0x1007aed7*/
sub_10004220(); /*0x1007aee3*/
sub_10004240(a1: 0x87u); /*0x1007aeed*/
sub_10004220(); /*0x1007aef9*/
sub_10004240(a1: 0x87u); /*0x1007af03*/
sub_10004220(); /*0x1007af0c*/
sub_101484C0(a1: 180, a2: 128); /*0x1007af1b*/
sub_101484C0(a1: 181, a2: 1); /*0x1007af2a*/
return 0; /*0x1007af36*/
}
sub_100E0E90(a1: 180, a2: 128); /*0x1007af41*/
sub_10004240(a1: 0x2710u); /*0x1007af4b*/
sub_100E0E90(a1: 181, a2: 1); /*0x1007af57*/
sub_10004240(a1: 0x87u); /*0x1007af6b*/
sub_10004220(); /*0x1007af77*/
sub_10004240(a1: 0x87u); /*0x1007af81*/
sub_10004220(); /*0x1007af8d*/
sub_10004240(a1: 0x87u); /*0x1007af97*/
sub_10004220(); /*0x1007afa3*/
sub_10004240(a1: 0x87u); /*0x1007afb7*/
sub_10004220(); /*0x1007afc3*/
}
return 0; /*0x1007af34*/
}
