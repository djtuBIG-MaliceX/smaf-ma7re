// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9A90
// address: 0x101d9a90
// end: 0x101d9aeb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9A90@<eax>(int a1@<ecx>, int a2@<esi>, int a3)
{
unsigned __int8 v3; // dl
_DWORD *v4; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101d9a92*/
{
v3 = *(_BYTE *)(a1 + 439); /*0x101d9a94*/
if ( v3 < 0x88u ) /*0x101d9a9d*/
{
*(_BYTE *)(a1 + 439) = v3 + 1; /*0x101d9aa4*/
v4 = (_DWORD *)(a1 + 20 * v3 + 28952); /*0x101d9ab1*/
v4[3] = a3; /*0x101d9ab8*/
*v4 = 47; /*0x101d9abb*/
v4[1] = a2; /*0x101d9ac1*/
v4[2] = 0; /*0x101d9ac4*/
v4[4] = 0; /*0x101d9acb*/
result = (a2 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x101d9adf*/
*(_DWORD *)(a1 + 496) += result; /*0x101d9ae4*/
}
}
return result; /*0x101d9aea*/
}
