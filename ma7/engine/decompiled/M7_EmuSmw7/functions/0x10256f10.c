// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256F10
// address: 0x10256f10
// end: 0x10256f51
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10256F10@<eax>(unsigned int a1@<eax>, int a2@<ebx>, int a3@<edi>)
{
if ( a1 > *(_DWORD *)(a3 + 40) ) /*0x10256f16*/
return -2; /*0x10256f18*/
if ( a1 != 0 ) /*0x10256f23*/
sub_10256E40(a1: a3, a2: a1); /*0x10256f3b*/
else
sub_10256EA0(this: (_DWORD *)a3); /*0x10256f25*/
sub_1004AB10(a1: a2); /*0x10256f2c*/
*(_BYTE *)(a2 + 13) = *(_BYTE *)(a3 + 48); /*0x10256f34*/
return 0; /*0x10256f1d*/
}
