// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008E80
// address: 0x10008e80
// end: 0x10008f91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008E80@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x10008e92*/
{
if ( *(_DWORD *)(a2 + 36) == 0 ) /*0x10008ea1*/
{
sub_10004240(a1: 0x87u); /*0x10008ec0*/
sub_10004220(); /*0x10008ecc*/
sub_10004240(a1: 0x87u); /*0x10008ed6*/
sub_10004220(); /*0x10008edf*/
sub_101484C0(a1: 103, a2: 128); /*0x10008eee*/
return 0; /*0x10008ef9*/
}
sub_100E0E90(a1: 103, a2: 128); /*0x10008f01*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10008f0b*/
if ( a1 != 34 && a1 != 35 ) /*0x10008f19*/
{
sub_10004240(a1: 0x87u); /*0x10008f20*/
sub_10004220(); /*0x10008f29*/
sub_10004240(a1: 0x87u); /*0x10008f3d*/
sub_10004220(); /*0x10008f49*/
return 0; /*0x10008f54*/
}
sub_10004240(a1: 0x87u); /*0x10008f5a*/
sub_10004220(); /*0x10008f66*/
sub_10004240(a1: 0x87u); /*0x10008f79*/
sub_10004220(); /*0x10008f85*/
}
return 0; /*0x10008ef9*/
}
