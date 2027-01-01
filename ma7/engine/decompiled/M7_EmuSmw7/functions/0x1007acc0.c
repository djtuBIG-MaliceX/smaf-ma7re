// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007ACC0
// address: 0x1007acc0
// end: 0x1007ae38
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007ACC0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007acd0*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x800) == 0 ) /*0x1007ad32*/
{
sub_10004240(a1: 0x87u); /*0x1007ad3d*/
sub_10004220(); /*0x1007ad49*/
sub_10004240(a1: 0x96u); /*0x1007ad53*/
sub_10004230(); /*0x1007ad5a*/
sub_10004240(a1: 0x87u); /*0x1007ad6a*/
sub_10004220(); /*0x1007ad76*/
sub_10004240(a1: 0x87u); /*0x1007ad80*/
sub_10004220(); /*0x1007ad8c*/
sub_10004240(a1: 0x87u); /*0x1007ad96*/
sub_10004220(); /*0x1007ad9f*/
sub_101484C0(a1: 181, a2: 8); /*0x1007adab*/
return 0; /*0x1007adb7*/
}
sub_100E0E90(a1: 181, a2: 8); /*0x1007adbf*/
sub_10004240(a1: 0x87u); /*0x1007add3*/
sub_10004220(); /*0x1007addf*/
sub_10004240(a1: 0x87u); /*0x1007ade9*/
sub_10004220(); /*0x1007adf5*/
sub_10004240(a1: 0x87u); /*0x1007adff*/
sub_10004220(); /*0x1007ae0b*/
sub_10004240(a1: 0x87u); /*0x1007ae1f*/
sub_10004220(); /*0x1007ae2b*/
}
return 0; /*0x1007adb5*/
}
