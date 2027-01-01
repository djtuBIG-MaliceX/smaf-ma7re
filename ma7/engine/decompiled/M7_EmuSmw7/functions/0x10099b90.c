// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099B90
// address: 0x10099b90
// end: 0x10099bd7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10099B90@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a1 == 0 ) /*0x10099b95*/
return -2; /*0x10099b9d*/
if ( a3[4] == 0 ) /*0x10099ba3*/
{
sub_101CEFF0(a1: a2, a2: a3); /*0x10099ba7*/
result = sub_100994F0(a1: a3[11], a2: a3, a3: a3[12]); /*0x10099bb4*/
if ( result < 0 ) /*0x10099bbe*/
return result; /*0x10099bbe*/
a3[20] = 0; /*0x10099bc0*/
a3[4] = 1; /*0x10099bc7*/
}
return sub_10099AF0(a1: (int)a3, a2: a1); /*0x10099b9c*/
}
