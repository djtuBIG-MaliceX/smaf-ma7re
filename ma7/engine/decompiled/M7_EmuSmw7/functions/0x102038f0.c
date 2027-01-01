// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102038F0
// address: 0x102038f0
// end: 0x10203931
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102038F0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x102038f3*/
{
v3 = sub_10202670(a1: dword_1078DA5C); /*0x1020390c*/
v4 = sub_102026D0(a1: v3, a2); /*0x10203913*/
a2[v4] = -1; /*0x10203918*/
a2[++v4] = 0; /*0x1020391f*/
dword_1078DA5C = 0; /*0x10203922*/
dword_1078DA60 = 0; /*0x10203928*/
return v4 + 1; /*0x1020392e*/
}
else
{
dword_1078DA5C = 0; /*0x102038f5*/
return -3; /*0x102038ff*/
}
}
