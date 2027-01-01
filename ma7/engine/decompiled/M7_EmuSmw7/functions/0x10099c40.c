// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099C40
// address: 0x10099c40
// end: 0x10099c86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10099C40@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a2 == nullptr ) /*0x10099c42*/
return -2; /*0x10099c49*/
if ( a3[4] == 0 ) /*0x10099c4f*/
{
sub_101CEFF0(a1, a2: a3); /*0x10099c53*/
result = sub_100994F0(a1: a3[11], a2: a3, a3: a3[12]); /*0x10099c60*/
if ( result < 0 ) /*0x10099c6a*/
return result; /*0x10099c6a*/
a3[23] = 0; /*0x10099c6c*/
a3[4] = 1; /*0x10099c73*/
}
return sub_10099BE0(a1: a3, a2); /*0x10099c49*/
}
