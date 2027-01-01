// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EA60
// address: 0x1023ea60
// end: 0x1023eaa6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023EA60@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a2 == nullptr ) /*0x1023ea62*/
return -2; /*0x1023ea69*/
if ( a3[4] == 0 ) /*0x1023ea6f*/
{
sub_101CEFF0(a1, a2: a3); /*0x1023ea73*/
result = sub_1023E270(a1: a3[11], a2: a3, a3: a3[12]); /*0x1023ea80*/
if ( result < 0 ) /*0x1023ea8a*/
return result; /*0x1023ea8a*/
a3[23] = 0; /*0x1023ea8c*/
a3[4] = 1; /*0x1023ea93*/
}
return sub_10099BE0(a1: a3, a2); /*0x1023ea69*/
}
