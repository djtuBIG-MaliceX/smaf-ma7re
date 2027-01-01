// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167E30
// address: 0x10167e30
// end: 0x10167e77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167E30@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a1 == 0 ) /*0x10167e35*/
return -2; /*0x10167e3d*/
if ( a3[4] == 0 ) /*0x10167e43*/
{
sub_101CEFF0(a1: a2, a2: a3); /*0x10167e47*/
result = sub_10167820(a1: a3[11], a2: a3, a3: a3[12]); /*0x10167e54*/
if ( result < 0 ) /*0x10167e5e*/
return result; /*0x10167e5e*/
a3[20] = 0; /*0x10167e60*/
a3[4] = 1; /*0x10167e67*/
}
return sub_10167D90(a1: (int)a3, a2: a1); /*0x10167e3c*/
}
