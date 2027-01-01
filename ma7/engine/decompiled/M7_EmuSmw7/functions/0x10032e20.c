// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032E20
// address: 0x10032e20
// end: 0x10032ebe
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10032E20@<eax>(unsigned int result@<eax>, int a2@<ecx>, int a3@<ebx>, int a4@<edi>)
{
unsigned __int8 v4; // dl
unsigned int v5; // eax
int *v6; // esi

if ( a3 >= 0 ) /*0x10032e25*/
{
v4 = *(_BYTE *)(a2 + 439); /*0x10032e2b*/
if ( v4 < 0x88u ) /*0x10032e34*/
{
v5 = result & 0x23FF /*0x10032e5f*/
| (unsigned __int16)(word_1032F5C0[2 * ((result >> 10) & 7) + 2 * *(_DWORD *)(a2 + 4 * a4 + 584)] << 10);
*(_BYTE *)(a2 + 439) = v4 + 1; /*0x10032e66*/
v6 = (int *)(a2 + 20 * v4 + 28952); /*0x10032e86*/
*v6 = ~(unsigned __int8)(v5 >> 12) & 2 | 0x1D; /*0x10032e8d*/
v6[3] = (v5 & 0x1FFF) + 0x80000000; /*0x10032e8f*/
v6[1] = a3; /*0x10032e92*/
v6[2] = a4; /*0x10032e95*/
v6[4] = *(unsigned __int8 *)(a2 + a4 + 167); /*0x10032ea0*/
result = ((a3 * *(unsigned __int8 *)(a2 + 1)) << 10) + *(_DWORD *)(a2 + 496); /*0x10032eb3*/
*(_DWORD *)(a2 + 496) = result; /*0x10032eb5*/
}
}
return result; /*0x10032ebc*/
}
