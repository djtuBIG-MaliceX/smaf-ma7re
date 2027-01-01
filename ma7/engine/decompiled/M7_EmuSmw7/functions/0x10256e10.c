// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256E10
// address: 0x10256e10
// end: 0x10256e36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10256E10@<eax>(int a1@<eax>, unsigned int a2@<ecx>, _DWORD *a3@<edi>)
{
int result; // eax

a3[16] = a1; /*0x10256e19*/
a3[18] = a1 + a2; /*0x10256e1c*/
sub_10256B00(a1: a3 + 3, a2: a1, a3: a2); /*0x10256e1f*/
sub_100B2900(a1: a3); /*0x10256e29*/
result = a3[7]; /*0x10256e2e*/
a3[8] = result; /*0x10256e31*/
return result; /*0x10256e34*/
}
