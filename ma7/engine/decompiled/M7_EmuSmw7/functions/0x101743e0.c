// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101743E0
// address: 0x101743e0
// end: 0x1017443a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101743E0@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, unsigned __int8 *a3@<ecx>)
{
int result; // eax

if ( a1 == 0 || a1 < 2 && *a3 >= 0x80u || a1 >= 4 && *a3 + a3[1] + a3[2] + a3[3] == 0 ) /*0x1017440b*/
return -1; /*0x10174436*/
result = *a3; /*0x1017440f*/
if ( (unsigned __int8)result < 0x80u ) /*0x10174413*/
{
*a2 = 1; /*0x1017442f*/
}
else
{
result = (a3[1] & 0x7F) + (((result & 0x7F) + 1) << 7); /*0x10174423*/
*a2 = 2; /*0x10174425*/
}
return result; /*0x1017442b*/
}
