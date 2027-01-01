// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AAE0
// address: 0x1004aae0
// end: 0x1004ab06
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004AAE0@<eax>(int a1@<eax>, unsigned int a2@<ecx>, _DWORD *a3@<edi>)
{
int result; // eax

a3[16] = a1; /*0x1004aae9*/
a3[18] = a1 + a2; /*0x1004aaec*/
sub_1004A7F0(a1: a3 + 3, a2: a1, a3: a2); /*0x1004aaef*/
sub_100B2900(); /*0x1004aaf9*/
result = a3[7]; /*0x1004aafe*/
a3[8] = result; /*0x1004ab01*/
return result; /*0x1004ab04*/
}
