// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2D30
// address: 0x100b2d30
// end: 0x100b2d71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B2D30@<eax>(unsigned int a1@<eax>, int a2@<ebx>, int a3@<edi>)
{
if ( a1 > *(_DWORD *)(a3 + 40) ) /*0x100b2d36*/
return -2; /*0x100b2d38*/
if ( a1 != 0 ) /*0x100b2d43*/
sub_100B2C60(a1: a3, a2: a1); /*0x100b2d5b*/
else
sub_100B2CC0(this: (_DWORD *)a3); /*0x100b2d45*/
sub_1004AB10(a1: a2); /*0x100b2d4c*/
*(_BYTE *)(a2 + 13) = *(_BYTE *)(a3 + 48); /*0x100b2d54*/
return 0; /*0x100b2d3d*/
}
