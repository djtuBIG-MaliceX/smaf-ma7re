// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102211E0
// address: 0x102211e0
// end: 0x10221340
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102211E0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x102211f0*/
{
if ( (*(_DWORD *)(a2 + 8) & 4) == 0 ) /*0x1022123a*/
{
sub_10004240(a1: 0x87u); /*0x10221245*/
sub_10004220(); /*0x10221251*/
sub_10004240(a1: 0x96u); /*0x1022125b*/
sub_10004230(); /*0x10221262*/
sub_10004240(a1: 0x87u); /*0x10221272*/
sub_10004220(); /*0x1022127e*/
sub_10004240(a1: 0x87u); /*0x10221288*/
sub_10004220(); /*0x10221294*/
sub_10004240(a1: 0x87u); /*0x1022129e*/
sub_10004220(); /*0x102212a7*/
sub_101484C0(a1: 180, a2: 4); /*0x102212b3*/
return 0; /*0x102212bf*/
}
sub_100E0E90(a1: 180, a2: 4); /*0x102212c7*/
sub_10004240(a1: 0x87u); /*0x102212db*/
sub_10004220(); /*0x102212e7*/
sub_10004240(a1: 0x87u); /*0x102212f1*/
sub_10004220(); /*0x102212fd*/
sub_10004240(a1: 0x87u); /*0x10221307*/
sub_10004220(); /*0x10221313*/
sub_10004240(a1: 0x87u); /*0x10221327*/
sub_10004220(); /*0x10221333*/
}
return 0; /*0x102212bd*/
}
