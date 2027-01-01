// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE4C0
// address: 0x101ee4c0
// end: 0x101ee4f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE4C0@<eax>(int a1@<edx>, _DWORD *a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

result = -24; /*0x101ee4c4*/
if ( a3[1] == 8 ) /*0x101ee4c9*/
{
*(_BYTE *)(a1 + 2952) = *(_BYTE *)(*a3 + 6) & 0x7F; /*0x101ee4d2*/
*a2 = 25; /*0x101ee4da*/
a2[1] = 0; /*0x101ee4e0*/
a2[2] = 0; /*0x101ee4e3*/
a2[3] = *(unsigned __int8 *)(a1 + 2952); /*0x101ee4ed*/
a2[4] = 0; /*0x101ee4f0*/
return 0; /*0x101ee4d8*/
}
return result; /*0x101ee4f3*/
}
