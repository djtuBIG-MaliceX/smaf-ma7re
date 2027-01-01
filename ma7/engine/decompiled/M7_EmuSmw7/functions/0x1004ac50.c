// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AC50
// address: 0x1004ac50
// end: 0x1004ac91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004AC50@<eax>(unsigned int a1@<eax>, int a2@<ebx>, int a3@<edi>)
{
if ( a1 > *(_DWORD *)(a3 + 40) ) /*0x1004ac56*/
return -2; /*0x1004ac58*/
if ( a1 != 0 ) /*0x1004ac63*/
sub_1004AB80(a1: a3, a2: a1); /*0x1004ac7b*/
else
sub_1004ABE0(this: (_DWORD *)a3); /*0x1004ac65*/
sub_1004AB10(a1: a2); /*0x1004ac6c*/
*(_BYTE *)(a2 + 13) = *(_BYTE *)(a3 + 48); /*0x1004ac74*/
return 0; /*0x1004ac5d*/
}
