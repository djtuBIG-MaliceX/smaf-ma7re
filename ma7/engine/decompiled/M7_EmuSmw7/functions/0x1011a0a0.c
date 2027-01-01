// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A0A0
// address: 0x1011a0a0
// end: 0x1011a0c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A0A0@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<edi>)
{
int result; // eax

a3[16] = a1; /*0x1011a0a9*/
a3[18] = a1 + a2; /*0x1011a0ac*/
sub_10256B00(a1, a2); /*0x1011a0af*/
sub_100B2900(a1: a3); /*0x1011a0b9*/
result = a3[7]; /*0x1011a0be*/
a3[8] = result; /*0x1011a0c1*/
return result; /*0x1011a0c4*/
}
