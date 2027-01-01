// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007B510
// address: 0x1007b510
// end: 0x1007b61b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007B510@<eax>(unsigned int a1@<esi>, int a2)
{
if ( a1 == 32 || a1 > 0x21 && a1 <= 0x23 ) /*0x1007b522*/
{
if ( *(_DWORD *)(a2 + 40) == 0 ) /*0x1007b531*/
{
sub_10004240(a1: 0x87u); /*0x1007b550*/
sub_10004220(); /*0x1007b55c*/
sub_10004240(a1: 0x87u); /*0x1007b566*/
sub_10004220(); /*0x1007b56f*/
sub_101484C0(a1: 103, a2: 64); /*0x1007b57b*/
return 0; /*0x1007b586*/
}
sub_100E0E90(a1: 103, a2: 64); /*0x1007b58b*/
Sleep(dwMilliseconds: 0x1Eu); /*0x1007b595*/
if ( a1 != 34 && a1 != 35 ) /*0x1007b5a3*/
{
sub_10004240(a1: 0x87u); /*0x1007b5aa*/
sub_10004220(); /*0x1007b5b3*/
sub_10004240(a1: 0x87u); /*0x1007b5c7*/
sub_10004220(); /*0x1007b5d3*/
return 0; /*0x1007b5de*/
}
sub_10004240(a1: 0x87u); /*0x1007b5e4*/
sub_10004220(); /*0x1007b5f0*/
sub_10004240(a1: 0x87u); /*0x1007b603*/
sub_10004220(); /*0x1007b60f*/
}
return 0; /*0x1007b586*/
}
