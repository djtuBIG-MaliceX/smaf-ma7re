// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2C30
// address: 0x100b2c30
// end: 0x100b2c56
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B2C30@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<edi>)
{
int result; // eax

a3[16] = a1; /*0x100b2c39*/
a3[18] = a1 + a2; /*0x100b2c3c*/
sub_10256B00(a1, a2); /*0x100b2c3f*/
sub_100B2900(a1: a3); /*0x100b2c49*/
result = a3[7]; /*0x100b2c4e*/
a3[8] = result; /*0x100b2c51*/
return result; /*0x100b2c54*/
}
