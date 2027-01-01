// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221830
// address: 0x10221830
// end: 0x10221952
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221830@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1022183d*/
{
if ( (*(_BYTE *)(a2 + 8) & 1) == 0 ) /*0x1022184b*/
{
sub_10004240(a1: 0x87u); /*0x10221853*/
sub_10004220(); /*0x1022185f*/
sub_10004240(a1: 0x96u); /*0x10221869*/
sub_10004230(); /*0x10221870*/
sub_10004240(a1: 0x87u); /*0x1022187c*/
sub_10004220(); /*0x10221887*/
sub_10004240(a1: 0x87u); /*0x10221891*/
sub_10004220(); /*0x1022189d*/
sub_10004240(a1: 0x87u); /*0x102218a7*/
sub_10004220(); /*0x102218b0*/
sub_101484C0(a1: 180, a2: 1); /*0x102218bc*/
return 0; /*0x102218c8*/
}
sub_100E0E90(a1: 180, a2: 1); /*0x102218d0*/
Sleep(dwMilliseconds: 0x1Eu); /*0x102218da*/
sub_10004240(a1: 0x87u); /*0x102218e5*/
sub_10004220(); /*0x102218f1*/
sub_10004240(a1: 0x87u); /*0x10221905*/
sub_10004220(); /*0x10221911*/
sub_10004240(a1: 0x87u); /*0x1022191b*/
sub_10004220(); /*0x10221927*/
sub_10004240(a1: 0x87u); /*0x1022193a*/
sub_10004220(); /*0x10221946*/
}
return 0; /*0x102218c8*/
}
