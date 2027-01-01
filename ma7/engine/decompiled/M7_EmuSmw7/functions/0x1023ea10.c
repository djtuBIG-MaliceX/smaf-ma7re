// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EA10
// address: 0x1023ea10
// end: 0x1023ea57
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023EA10@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a1 == 0 ) /*0x1023ea15*/
return -2; /*0x1023ea1d*/
if ( a3[4] == 0 ) /*0x1023ea23*/
{
sub_101CEFF0(a1: a2, a2: a3); /*0x1023ea27*/
result = sub_1023E270(a1: a3[11], a2: a3, a3: a3[12]); /*0x1023ea34*/
if ( result < 0 ) /*0x1023ea3e*/
return result; /*0x1023ea3e*/
a3[20] = 0; /*0x1023ea40*/
a3[4] = 1; /*0x1023ea47*/
}
return sub_1023E970(a1: (int)a3, a2: a1); /*0x1023ea1c*/
}
