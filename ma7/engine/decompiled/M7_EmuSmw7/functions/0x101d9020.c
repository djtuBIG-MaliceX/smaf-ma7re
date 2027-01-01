// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9020
// address: 0x101d9020
// end: 0x101d907b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9020@<eax>(int a1@<ecx>, int a2@<esi>)
{
unsigned __int8 v2; // dl
_DWORD *v3; // eax
int result; // eax

if ( a2 > 0 ) /*0x101d9022*/
{
v2 = *(_BYTE *)(a1 + 439); /*0x101d9024*/
if ( v2 < 0x88u ) /*0x101d902d*/
{
*(_BYTE *)(a1 + 439) = v2 + 1; /*0x101d9034*/
v3 = (_DWORD *)(a1 + 20 * v2 + 28952); /*0x101d903d*/
*v3 = 27; /*0x101d9044*/
v3[1] = a2; /*0x101d904a*/
v3[2] = 0; /*0x101d904d*/
v3[3] = 0; /*0x101d9054*/
v3[4] = 0; /*0x101d905b*/
result = ((a2 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9072*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9074*/
}
}
return result; /*0x101d907a*/
}
