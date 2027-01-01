// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D95E0
// address: 0x101d95e0
// end: 0x101d963b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D95E0@<eax>(int a1@<ecx>, int a2@<esi>, int a3, int a4)
{
unsigned __int8 v4; // dl
_DWORD *v5; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101d95e2*/
{
v4 = *(_BYTE *)(a1 + 439); /*0x101d95e4*/
if ( v4 < 0x88u ) /*0x101d95ed*/
{
*(_BYTE *)(a1 + 439) = v4 + 1; /*0x101d95f4*/
v5 = (_DWORD *)(a1 + 20 * v4 + 28952); /*0x101d9601*/
v5[3] = a3; /*0x101d9608*/
v5[4] = a4; /*0x101d960f*/
*v5 = 35; /*0x101d9612*/
v5[1] = a2; /*0x101d9618*/
v5[2] = 0; /*0x101d961b*/
result = (a2 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x101d962f*/
*(_DWORD *)(a1 + 496) += result; /*0x101d9634*/
}
}
return result; /*0x101d963a*/
}
