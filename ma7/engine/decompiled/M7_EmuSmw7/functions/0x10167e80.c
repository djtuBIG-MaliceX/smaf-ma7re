// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167E80
// address: 0x10167e80
// end: 0x10167ec6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167E80@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a2 == nullptr ) /*0x10167e82*/
return -2; /*0x10167e89*/
if ( a3[4] == 0 ) /*0x10167e8f*/
{
sub_101CEFF0(a1, a2: a3); /*0x10167e93*/
result = sub_10167820(a1: a3[11], a2: a3, a3: a3[12]); /*0x10167ea0*/
if ( result < 0 ) /*0x10167eaa*/
return result; /*0x10167eaa*/
a3[23] = 0; /*0x10167eac*/
a3[4] = 1; /*0x10167eb3*/
}
return sub_10099BE0(a1: a3, a2); /*0x10167e89*/
}
