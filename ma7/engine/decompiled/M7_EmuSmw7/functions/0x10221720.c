// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221720
// address: 0x10221720
// end: 0x1022182b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10221720@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x10221732*/
{
if ( *(_DWORD *)(a2 + 40) == 0 ) /*0x10221741*/
{
sub_10004240(a1: 0x87u); /*0x10221760*/
sub_10004220(); /*0x1022176c*/
sub_10004240(a1: 0x87u); /*0x10221776*/
sub_10004220(); /*0x1022177f*/
sub_101484C0(a1: 103, a2: 64); /*0x1022178b*/
return 0; /*0x10221796*/
}
sub_100E0E90(a1: 103, a2: 64); /*0x1022179b*/
Sleep(dwMilliseconds: 0x1Eu); /*0x102217a5*/
if ( a1 != 34 && a1 != 35 ) /*0x102217b3*/
{
sub_10004240(a1: 0x87u); /*0x102217ba*/
sub_10004220(); /*0x102217c3*/
sub_10004240(a1: 0x87u); /*0x102217d7*/
sub_10004220(); /*0x102217e3*/
return 0; /*0x102217ee*/
}
sub_10004240(a1: 0x87u); /*0x102217f4*/
sub_10004220(); /*0x10221800*/
sub_10004240(a1: 0x87u); /*0x10221813*/
sub_10004220(); /*0x1022181f*/
}
return 0; /*0x10221796*/
}
