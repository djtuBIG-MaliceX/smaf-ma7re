// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027400
// address: 0x10027400
// end: 0x10027447
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10027400@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a1 == 0 ) /*0x10027405*/
return -2; /*0x1002740d*/
if ( a3[4] == 0 ) /*0x10027413*/
{
sub_101CEFF0(a1: a2, a2: a3); /*0x10027417*/
result = sub_10026C90(a1: a3[11], a2: a3, a3: a3[12]); /*0x10027424*/
if ( result < 0 ) /*0x1002742e*/
return result; /*0x1002742e*/
a3[20] = 0; /*0x10027430*/
a3[4] = 1; /*0x10027437*/
}
return sub_10027360(a1: (int)a3, a2: a1); /*0x1002740c*/
}
