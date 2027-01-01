// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007AFD0
// address: 0x1007afd0
// end: 0x1007b130
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007AFD0@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007afe0*/
{
if ( (*(_DWORD *)(a2 + 8) & 4) == 0 ) /*0x1007b02a*/
{
sub_10004240(a1: 0x87u); /*0x1007b035*/
sub_10004220(); /*0x1007b041*/
sub_10004240(a1: 0x96u); /*0x1007b04b*/
sub_10004230(); /*0x1007b052*/
sub_10004240(a1: 0x87u); /*0x1007b062*/
sub_10004220(); /*0x1007b06e*/
sub_10004240(a1: 0x87u); /*0x1007b078*/
sub_10004220(); /*0x1007b084*/
sub_10004240(a1: 0x87u); /*0x1007b08e*/
sub_10004220(); /*0x1007b097*/
sub_101484C0(a1: 180, a2: 4); /*0x1007b0a3*/
return 0; /*0x1007b0af*/
}
sub_100E0E90(a1: 180, a2: 4); /*0x1007b0b7*/
sub_10004240(a1: 0x87u); /*0x1007b0cb*/
sub_10004220(); /*0x1007b0d7*/
sub_10004240(a1: 0x87u); /*0x1007b0e1*/
sub_10004220(); /*0x1007b0ed*/
sub_10004240(a1: 0x87u); /*0x1007b0f7*/
sub_10004220(); /*0x1007b103*/
sub_10004240(a1: 0x87u); /*0x1007b117*/
sub_10004220(); /*0x1007b123*/
}
return 0; /*0x1007b0ad*/
}
