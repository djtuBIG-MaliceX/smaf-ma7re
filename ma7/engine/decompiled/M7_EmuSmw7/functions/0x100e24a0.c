// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E24A0
// address: 0x100e24a0
// end: 0x100e25b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E24A0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x100e24b2*/
{
if ( *(_DWORD *)(a2 + 36) == 0 ) /*0x100e24c1*/
{
sub_10004240(a1: 0x87u); /*0x100e24e0*/
sub_10004220(); /*0x100e24ec*/
sub_10004240(a1: 0x87u); /*0x100e24f6*/
sub_10004220(); /*0x100e24ff*/
sub_101484C0(a1: 103, a2: 128); /*0x100e250e*/
return 0; /*0x100e2519*/
}
sub_100E0E90(a1: 103, a2: 128); /*0x100e2521*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e252b*/
if ( a1 != 34 && a1 != 35 ) /*0x100e2539*/
{
sub_10004240(a1: 0x87u); /*0x100e2540*/
sub_10004220(); /*0x100e2549*/
sub_10004240(a1: 0x87u); /*0x100e255d*/
sub_10004220(); /*0x100e2569*/
return 0; /*0x100e2574*/
}
sub_10004240(a1: 0x87u); /*0x100e257a*/
sub_10004220(); /*0x100e2586*/
sub_10004240(a1: 0x87u); /*0x100e2599*/
sub_10004220(); /*0x100e25a5*/
}
return 0; /*0x100e2519*/
}
