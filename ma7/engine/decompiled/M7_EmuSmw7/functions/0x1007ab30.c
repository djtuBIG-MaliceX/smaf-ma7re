// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007AB30
// address: 0x1007ab30
// end: 0x1007acbd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007AB30@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007ab40*/
{
if ( (*(_DWORD *)(a2 + 8) & 8) == 0 ) /*0x1007ab9f*/
{
sub_10004240(a1: 0x87u); /*0x1007abaa*/
sub_10004220(); /*0x1007abb6*/
sub_10004240(a1: 0x96u); /*0x1007abc0*/
sub_10004230(); /*0x1007abc7*/
sub_10004240(a1: 0x87u); /*0x1007abd7*/
sub_10004220(); /*0x1007abe3*/
sub_10004240(a1: 0x87u); /*0x1007abed*/
sub_10004220(); /*0x1007abf9*/
sub_10004240(a1: 0x96u); /*0x1007ac03*/
sub_10004230(); /*0x1007ac0a*/
sub_10004240(a1: 0x87u); /*0x1007ac16*/
sub_10004220(); /*0x1007ac21*/
sub_101484C0(a1: 180, a2: 8); /*0x1007ac30*/
return 0; /*0x1007ac3c*/
}
sub_100E0E90(a1: 180, a2: 8); /*0x1007ac44*/
sub_10004240(a1: 0x87u); /*0x1007ac58*/
sub_10004220(); /*0x1007ac64*/
sub_10004240(a1: 0x87u); /*0x1007ac6e*/
sub_10004220(); /*0x1007ac7a*/
sub_10004240(a1: 0x87u); /*0x1007ac84*/
sub_10004220(); /*0x1007ac90*/
sub_10004240(a1: 0x87u); /*0x1007aca4*/
sub_10004220(); /*0x1007acb0*/
}
return 0; /*0x1007ac3a*/
}
