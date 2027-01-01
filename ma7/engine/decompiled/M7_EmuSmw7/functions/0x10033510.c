// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033510
// address: 0x10033510
// end: 0x1003356e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033510@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

if ( a4 >= 0 ) /*0x10033512*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x1003351f*/
if ( v5 < 0x88u ) /*0x10033528*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x1003352f*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x10033538*/
*v6 = 9; /*0x1003353f*/
v6[1] = a4; /*0x10033545*/
v6[2] = a3; /*0x10033548*/
v6[3] = a2; /*0x1003354b*/
v6[4] = 0; /*0x1003354e*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x10033565*/
*(_DWORD *)(a1 + 496) = result; /*0x10033567*/
}
}
else
{
*(_BYTE *)(a1 + 20 * a3 + 27469) = a2; /*0x10033517*/
return 5 * a3; /*0x10033514*/
}
return result; /*0x1003351e*/
}
