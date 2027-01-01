// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3510
// address: 0x100b3510
// end: 0x100b3558
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3510@<eax>(unsigned int a1@<eax>, _DWORD *a2@<ecx>)
{
a2[1] = 0; /*0x100b351b*/
if ( (a1 & 0x7F0000) != 0 ) /*0x100b351e*/
{
*a2 = 0; /*0x100b353e*/
a2[2] = a1 & 0xF; /*0x100b354b*/
a2[3] = (a1 >> 8) & 0x7F; /*0x100b354e*/
a2[4] = HIWORD(a1) & 0x7F; /*0x100b3551*/
}
else
{
a2[4] = 0; /*0x100b352b*/
a2[3] = (a1 >> 8) & 0x7F; /*0x100b352e*/
*a2 = 1; /*0x100b3531*/
a2[2] = a1 & 0xF; /*0x100b3537*/
}
return 0; /*0x100b353c*/
}
