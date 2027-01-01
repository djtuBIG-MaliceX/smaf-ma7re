// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9C80
// address: 0x101d9c80
// end: 0x101d9ce3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9C80@<eax>(int a1@<ecx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
unsigned __int8 v4; // dl
_DWORD *v5; // eax

if ( a3 >= 0 ) /*0x101d9c82*/
{
v4 = *(_BYTE *)(a1 + 439); /*0x101d9c90*/
if ( v4 < 0x88u ) /*0x101d9c99*/
{
*(_BYTE *)(a1 + 439) = v4 + 1; /*0x101d9ca0*/
v5 = (_DWORD *)(a1 + 20 * v4 + 28952); /*0x101d9ca9*/
*v5 = 20; /*0x101d9cb0*/
v5[1] = a3; /*0x101d9cb6*/
v5[2] = a2; /*0x101d9cb9*/
v5[3] = 0; /*0x101d9cbc*/
v5[4] = 0; /*0x101d9cc3*/
result = ((a3 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9cda*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9cdc*/
}
}
else
{
*(_BYTE *)(a1 + 20 * a2 + 27467) = 1; /*0x101d9c87*/
return 5 * a2; /*0x101d9c84*/
}
return result; /*0x101d9c8f*/
}
