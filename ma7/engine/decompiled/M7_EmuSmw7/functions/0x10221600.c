// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221600
// address: 0x10221600
// end: 0x10221711
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221600@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x10221612*/
{
if ( *(_DWORD *)(a2 + 36) == 0 ) /*0x10221621*/
{
sub_10004240(a1: 0x87u); /*0x10221640*/
sub_10004220(); /*0x1022164c*/
sub_10004240(a1: 0x87u); /*0x10221656*/
sub_10004220(); /*0x1022165f*/
sub_101484C0(a1: 103, a2: 128); /*0x1022166e*/
return 0; /*0x10221679*/
}
sub_100E0E90(a1: 103, a2: 128); /*0x10221681*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1022168b*/
if ( a1 != 34 && a1 != 35 ) /*0x10221699*/
{
sub_10004240(a1: 0x87u); /*0x102216a0*/
sub_10004220(); /*0x102216a9*/
sub_10004240(a1: 0x87u); /*0x102216bd*/
sub_10004220(); /*0x102216c9*/
return 0; /*0x102216d4*/
}
sub_10004240(a1: 0x87u); /*0x102216da*/
sub_10004220(); /*0x102216e6*/
sub_10004240(a1: 0x87u); /*0x102216f9*/
sub_10004220(); /*0x10221705*/
}
return 0; /*0x10221679*/
}
