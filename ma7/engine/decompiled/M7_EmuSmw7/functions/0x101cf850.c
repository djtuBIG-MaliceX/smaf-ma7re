// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF850
// address: 0x101cf850
// end: 0x101cf896
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CF850@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a2 == nullptr ) /*0x101cf852*/
return -2; /*0x101cf859*/
if ( a3[4] == 0 ) /*0x101cf85f*/
{
sub_101CEFF0(a1, a2: a3); /*0x101cf863*/
result = sub_101CF1F0(a1: a3[11], a2: a3, a3: a3[12]); /*0x101cf870*/
if ( result < 0 ) /*0x101cf87a*/
return result; /*0x101cf87a*/
a3[23] = 0; /*0x101cf87c*/
a3[4] = 1; /*0x101cf883*/
}
return sub_10099BE0(a1: a3, a2); /*0x101cf859*/
}
