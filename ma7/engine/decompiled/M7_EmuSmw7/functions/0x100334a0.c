// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100334A0
// address: 0x100334a0
// end: 0x10033503
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100334A0@<eax>(int a1@<ecx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
unsigned __int8 v4; // dl
_DWORD *v5; // eax

if ( a3 >= 0 ) /*0x100334a2*/
{
v4 = *(_BYTE *)(a1 + 439); /*0x100334b0*/
if ( v4 < 0x88u ) /*0x100334b9*/
{
*(_BYTE *)(a1 + 439) = v4 + 1; /*0x100334c0*/
v5 = (_DWORD *)(a1 + 20 * v4 + 28952); /*0x100334c9*/
*v5 = 19; /*0x100334d0*/
v5[1] = a3; /*0x100334d6*/
v5[2] = a2; /*0x100334d9*/
v5[3] = 0; /*0x100334dc*/
v5[4] = 0; /*0x100334e3*/
result = ((a3 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x100334fa*/
*(_DWORD *)(a1 + 496) = result; /*0x100334fc*/
}
}
else
{
*(_BYTE *)(a1 + 20 * a2 + 27467) = 0; /*0x100334a7*/
return 5 * a2; /*0x100334a4*/
}
return result; /*0x100334af*/
}
