// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181770
// address: 0x10181770
// end: 0x101817b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10181770@<eax>(unsigned int a1@<eax>, int a2@<ebx>, int a3@<edi>)
{
if ( a1 > *(_DWORD *)(a3 + 40) ) /*0x10181776*/
return -2; /*0x10181778*/
if ( a1 != 0 ) /*0x10181783*/
sub_101816A0(a1: a3, a2: a1); /*0x1018179b*/
else
sub_10181700(this: (_DWORD *)a3); /*0x10181785*/
sub_1004AB10(a1: a2); /*0x1018178c*/
*(_BYTE *)(a2 + 13) = *(_BYTE *)(a3 + 48); /*0x10181794*/
return 0; /*0x1018177d*/
}
