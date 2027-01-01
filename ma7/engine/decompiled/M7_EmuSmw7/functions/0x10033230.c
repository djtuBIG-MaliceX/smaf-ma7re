// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033230
// address: 0x10033230
// end: 0x1003328b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033230@<eax>(int a1@<ecx>, int a2@<esi>, int a3, int a4)
{
unsigned __int8 v4; // dl
_DWORD *v5; // eax
int result; // eax

if ( a2 >= 0 ) /*0x10033232*/
{
v4 = *(_BYTE *)(a1 + 439); /*0x10033234*/
if ( v4 < 0x88u ) /*0x1003323d*/
{
*(_BYTE *)(a1 + 439) = v4 + 1; /*0x10033244*/
v5 = (_DWORD *)(a1 + 20 * v4 + 28952); /*0x10033251*/
v5[2] = a3; /*0x10033258*/
v5[3] = a4; /*0x1003325f*/
*v5 = 36; /*0x10033262*/
v5[1] = a2; /*0x10033268*/
v5[4] = 0; /*0x1003326b*/
result = (a2 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x1003327f*/
*(_DWORD *)(a1 + 496) += result; /*0x10033284*/
}
}
return result; /*0x1003328a*/
}
