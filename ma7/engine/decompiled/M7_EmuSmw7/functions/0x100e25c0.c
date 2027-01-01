// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E25C0
// address: 0x100e25c0
// end: 0x100e26cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E25C0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x100e25d2*/
{
if ( *(_DWORD *)(a2 + 40) == 0 ) /*0x100e25e1*/
{
sub_10004240(a1: 0x87u); /*0x100e2600*/
sub_10004220(); /*0x100e260c*/
sub_10004240(a1: 0x87u); /*0x100e2616*/
sub_10004220(); /*0x100e261f*/
sub_101484C0(a1: 103, a2: 64); /*0x100e262b*/
return 0; /*0x100e2636*/
}
sub_100E0E90(a1: 103, a2: 64); /*0x100e263b*/
Sleep(dwMilliseconds: 0x1Eu); /*0x100e2645*/
if ( a1 != 34 && a1 != 35 ) /*0x100e2653*/
{
sub_10004240(a1: 0x87u); /*0x100e265a*/
sub_10004220(); /*0x100e2663*/
sub_10004240(a1: 0x87u); /*0x100e2677*/
sub_10004220(); /*0x100e2683*/
return 0; /*0x100e268e*/
}
sub_10004240(a1: 0x87u); /*0x100e2694*/
sub_10004220(); /*0x100e26a0*/
sub_10004240(a1: 0x87u); /*0x100e26b3*/
sub_10004220(); /*0x100e26bf*/
}
return 0; /*0x100e2636*/
}
