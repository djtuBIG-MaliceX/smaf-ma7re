// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9080
// address: 0x101d9080
// end: 0x101d90db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9080@<eax>(int a1@<ecx>, int a2@<esi>, int a3)
{
unsigned __int8 v3; // dl
_DWORD *v4; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101d9082*/
{
v3 = *(_BYTE *)(a1 + 439); /*0x101d9084*/
if ( v3 < 0x88u ) /*0x101d908d*/
{
*(_BYTE *)(a1 + 439) = v3 + 1; /*0x101d9094*/
v4 = (_DWORD *)(a1 + 20 * v3 + 28952); /*0x101d90a1*/
v4[3] = a3; /*0x101d90a8*/
*v4 = 37; /*0x101d90ab*/
v4[1] = a2; /*0x101d90b1*/
v4[2] = 0; /*0x101d90b4*/
v4[4] = 0; /*0x101d90bb*/
result = (a2 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x101d90cf*/
*(_DWORD *)(a1 + 496) += result; /*0x101d90d4*/
}
}
return result; /*0x101d90da*/
}
