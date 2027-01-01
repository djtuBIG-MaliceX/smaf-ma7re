// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10220D40
// address: 0x10220d40
// end: 0x10220ecd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10220D40@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x10220d50*/
{
if ( (*(_DWORD *)(a2 + 8) & 8) == 0 ) /*0x10220daf*/
{
sub_10004240(a1: 0x87u); /*0x10220dba*/
sub_10004220(); /*0x10220dc6*/
sub_10004240(a1: 0x96u); /*0x10220dd0*/
sub_10004230(); /*0x10220dd7*/
sub_10004240(a1: 0x87u); /*0x10220de7*/
sub_10004220(); /*0x10220df3*/
sub_10004240(a1: 0x87u); /*0x10220dfd*/
sub_10004220(); /*0x10220e09*/
sub_10004240(a1: 0x96u); /*0x10220e13*/
sub_10004230(); /*0x10220e1a*/
sub_10004240(a1: 0x87u); /*0x10220e26*/
sub_10004220(); /*0x10220e31*/
sub_101484C0(a1: 180, a2: 8); /*0x10220e40*/
return 0; /*0x10220e4c*/
}
sub_100E0E90(a1: 180, a2: 8); /*0x10220e54*/
sub_10004240(a1: 0x87u); /*0x10220e68*/
sub_10004220(); /*0x10220e74*/
sub_10004240(a1: 0x87u); /*0x10220e7e*/
sub_10004220(); /*0x10220e8a*/
sub_10004240(a1: 0x87u); /*0x10220e94*/
sub_10004220(); /*0x10220ea0*/
sub_10004240(a1: 0x87u); /*0x10220eb4*/
sub_10004220(); /*0x10220ec0*/
}
return 0; /*0x10220e4a*/
}
