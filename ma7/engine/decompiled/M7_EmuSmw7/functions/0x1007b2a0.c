// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B2A0
// address: 0x1007b2a0
// end: 0x1007b3e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B2A0@<eax>(unsigned int a1@<eax>, int a2)
{
if ( a1 >= 0x22 && a1 <= 0x23 ) /*0x1007b2b0*/
{
if ( (*(_DWORD *)(a2 + 8) & 0x200) == 0 ) /*0x1007b2dd*/
{
sub_10004240(a1: 0x87u); /*0x1007b2e8*/
sub_10004220(); /*0x1007b2f4*/
sub_10004240(a1: 0x96u); /*0x1007b2fe*/
sub_10004230(); /*0x1007b305*/
sub_10004240(a1: 0x87u); /*0x1007b315*/
sub_10004220(); /*0x1007b321*/
sub_10004240(a1: 0x87u); /*0x1007b32b*/
sub_10004220(); /*0x1007b337*/
sub_10004240(a1: 0x87u); /*0x1007b341*/
sub_10004220(); /*0x1007b34a*/
sub_101484C0(a1: 181, a2: 2); /*0x1007b356*/
return 0; /*0x1007b362*/
}
sub_100E0E90(a1: 181, a2: 2); /*0x1007b36a*/
sub_10004240(a1: 0x87u); /*0x1007b37e*/
sub_10004220(); /*0x1007b38a*/
sub_10004240(a1: 0x87u); /*0x1007b394*/
sub_10004220(); /*0x1007b3a0*/
sub_10004240(a1: 0x87u); /*0x1007b3aa*/
sub_10004220(); /*0x1007b3b6*/
sub_10004240(a1: 0x87u); /*0x1007b3c9*/
sub_10004220(); /*0x1007b3d5*/
}
return 0; /*0x1007b360*/
}
