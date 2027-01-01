// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A660
// address: 0x1026a660
// end: 0x1026a6a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026A660@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x1026a663*/
{
v3 = sub_102694E0(a1: dword_107966EC); /*0x1026a67c*/
v4 = sub_10133610(a1: v3, a2); /*0x1026a685*/
a2[v4] = -1; /*0x1026a68a*/
a2[++v4] = 0; /*0x1026a691*/
dword_107966EC = 0; /*0x1026a694*/
dword_107966F0 = 0; /*0x1026a69a*/
return v4 + 1; /*0x1026a6a0*/
}
else
{
dword_107966EC = 0; /*0x1026a665*/
return -3; /*0x1026a66f*/
}
}
