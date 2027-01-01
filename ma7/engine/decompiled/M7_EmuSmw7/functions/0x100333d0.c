// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100333D0
// address: 0x100333d0
// end: 0x1003342b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100333D0@<eax>(int a1@<ecx>, int a2@<esi>)
{
unsigned __int8 v2; // dl
_DWORD *v3; // eax
int result; // eax

if ( a2 >= 0 ) /*0x100333d2*/
{
v2 = *(_BYTE *)(a1 + 439); /*0x100333d4*/
if ( v2 < 0x88u ) /*0x100333dd*/
{
*(_BYTE *)(a1 + 439) = v2 + 1; /*0x100333e4*/
v3 = (_DWORD *)(a1 + 20 * v2 + 28952); /*0x100333ed*/
*v3 = 47; /*0x100333f4*/
v3[1] = a2; /*0x100333fa*/
v3[2] = 0; /*0x100333fd*/
v3[3] = 127; /*0x10033404*/
v3[4] = 0; /*0x1003340b*/
result = ((a2 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x10033422*/
*(_DWORD *)(a1 + 496) = result; /*0x10033424*/
}
}
return result; /*0x1003342a*/
}
