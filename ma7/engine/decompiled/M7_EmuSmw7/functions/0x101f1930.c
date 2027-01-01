// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1930
// address: 0x101f1930
// end: 0x101f1971
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F1930@<eax>(unsigned int a1@<eax>, int a2@<ebx>, int a3@<edi>)
{
if ( a1 > *(_DWORD *)(a3 + 40) ) /*0x101f1936*/
return -2; /*0x101f1938*/
if ( a1 != 0 ) /*0x101f1943*/
sub_101F1860(a1: a3, a2: a1); /*0x101f195b*/
else
sub_101F18C0(this: (_DWORD *)a3); /*0x101f1945*/
sub_1004AB10(a1: a2); /*0x101f194c*/
*(_BYTE *)(a2 + 13) = *(_BYTE *)(a3 + 48); /*0x101f1954*/
return 0; /*0x101f193d*/
}
