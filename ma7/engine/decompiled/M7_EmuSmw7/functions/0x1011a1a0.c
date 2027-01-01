// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A1A0
// address: 0x1011a1a0
// end: 0x1011a1e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A1A0@<eax>(unsigned int a1@<eax>, int a2@<ebx>, int a3@<edi>)
{
if ( a1 > *(_DWORD *)(a3 + 40) ) /*0x1011a1a6*/
return -2; /*0x1011a1a8*/
if ( a1 != 0 ) /*0x1011a1b3*/
sub_1011A0D0(a1: a3, a2: a1); /*0x1011a1cb*/
else
sub_1011A130(this: (_DWORD *)a3); /*0x1011a1b5*/
sub_1004AB10(a1: a2); /*0x1011a1bc*/
*(_BYTE *)(a2 + 13) = *(_BYTE *)(a3 + 48); /*0x1011a1c4*/
return 0; /*0x1011a1ad*/
}
