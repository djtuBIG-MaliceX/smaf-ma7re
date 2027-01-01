// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181670
// address: 0x10181670
// end: 0x10181696
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10181670@<eax>(int a1@<eax>, unsigned int a2@<ecx>, _DWORD *a3@<edi>)
{
int result; // eax

a3[16] = a1; /*0x10181679*/
a3[18] = a1 + a2; /*0x1018167c*/
sub_1004A7F0(a1: a3 + 3, a2: a1, a3: a2); /*0x1018167f*/
sub_100B2900(a1: a3); /*0x10181689*/
result = a3[7]; /*0x1018168e*/
a3[8] = result; /*0x10181691*/
return result; /*0x10181694*/
}
