// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9390
// address: 0x101d9390
// end: 0x101d93eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9390@<eax>(int a1@<ecx>, int a2@<esi>, int a3, int a4)
{
unsigned __int8 v4; // dl
_DWORD *v5; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101d9392*/
{
v4 = *(_BYTE *)(a1 + 439); /*0x101d9394*/
if ( v4 < 0x88u ) /*0x101d939d*/
{
*(_BYTE *)(a1 + 439) = v4 + 1; /*0x101d93a4*/
v5 = (_DWORD *)(a1 + 20 * v4 + 28952); /*0x101d93b1*/
v5[2] = a3; /*0x101d93b8*/
v5[3] = a4; /*0x101d93bf*/
*v5 = 33; /*0x101d93c2*/
v5[1] = a2; /*0x101d93c8*/
v5[4] = 0; /*0x101d93cb*/
result = (a2 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x101d93df*/
*(_DWORD *)(a1 + 496) += result; /*0x101d93e4*/
}
}
return result; /*0x101d93ea*/
}
