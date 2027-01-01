// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100F30
// address: 0x10100f30
// end: 0x10100f76
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100F30@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a2 == nullptr ) /*0x10100f32*/
return -2; /*0x10100f39*/
if ( a3[4] == 0 ) /*0x10100f3f*/
{
sub_101CEFF0(a1, a2: a3); /*0x10100f43*/
result = sub_10100800(a1: a3[11], a2: a3, a3: a3[12]); /*0x10100f50*/
if ( result < 0 ) /*0x10100f5a*/
return result; /*0x10100f5a*/
a3[23] = 0; /*0x10100f5c*/
a3[4] = 1; /*0x10100f63*/
}
return sub_10099BE0(a1: a3, a2); /*0x10100f39*/
}
