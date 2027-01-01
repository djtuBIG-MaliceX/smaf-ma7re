// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F15F0
// address: 0x101f15f0
// end: 0x101f1616
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F15F0@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<edi>)
{
int result; // eax

a3[16] = a1; /*0x101f15f9*/
a3[18] = a1 + a2; /*0x101f15fc*/
sub_10256B00(a1, a2); /*0x101f15ff*/
sub_100B2900(a1: a3); /*0x101f1609*/
result = a3[7]; /*0x101f160e*/
a3[8] = result; /*0x101f1611*/
return result; /*0x101f1614*/
}
