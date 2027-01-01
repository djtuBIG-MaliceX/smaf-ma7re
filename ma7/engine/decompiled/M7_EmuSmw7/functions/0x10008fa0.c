// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008FA0
// address: 0x10008fa0
// end: 0x100090ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008FA0@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x10008fb2*/
{
if ( *(_DWORD *)(a2 + 40) == 0 ) /*0x10008fc1*/
{
sub_10004240(a1: 0x87u); /*0x10008fe0*/
sub_10004220(); /*0x10008fec*/
sub_10004240(a1: 0x87u); /*0x10008ff6*/
sub_10004220(); /*0x10008fff*/
sub_101484C0(a1: 103, a2: 64); /*0x1000900b*/
return 0; /*0x10009016*/
}
sub_100E0E90(a1: 103, a2: 64); /*0x1000901b*/
Sleep(dwMilliseconds: 0x1Eu); /*0x10009025*/
if ( a1 != 34 && a1 != 35 ) /*0x10009033*/
{
sub_10004240(a1: 0x87u); /*0x1000903a*/
sub_10004220(); /*0x10009043*/
sub_10004240(a1: 0x87u); /*0x10009057*/
sub_10004220(); /*0x10009063*/
return 0; /*0x1000906e*/
}
sub_10004240(a1: 0x87u); /*0x10009074*/
sub_10004220(); /*0x10009080*/
sub_10004240(a1: 0x87u); /*0x10009093*/
sub_10004220(); /*0x1000909f*/
}
return 0; /*0x10009016*/
}
