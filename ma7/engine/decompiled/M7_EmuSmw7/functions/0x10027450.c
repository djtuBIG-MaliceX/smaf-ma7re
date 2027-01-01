// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027450
// address: 0x10027450
// end: 0x10027496
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10027450@<eax>(int a1@<ecx>, int a2@<edi>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a2 == 0 ) /*0x10027452*/
return -2; /*0x10027459*/
if ( a3[4] == 0 ) /*0x1002745f*/
{
sub_101CEFF0(a1, a2: a3); /*0x10027463*/
result = sub_10026C90(a1: a3[11], a2: a3, a3: a3[12]); /*0x10027470*/
if ( result < 0 ) /*0x1002747a*/
return result; /*0x1002747a*/
a3[23] = 0; /*0x1002747c*/
a3[4] = 1; /*0x10027483*/
}
return sub_10099BE0(a1: a2); /*0x10027459*/
}
