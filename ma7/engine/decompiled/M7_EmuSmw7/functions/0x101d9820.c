// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9820
// address: 0x101d9820
// end: 0x101d987b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9820@<eax>(int a1@<ecx>, int a2@<esi>, int a3, int a4)
{
unsigned __int8 v4; // dl
_DWORD *v5; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101d9822*/
{
v4 = *(_BYTE *)(a1 + 439); /*0x101d9824*/
if ( v4 < 0x88u ) /*0x101d982d*/
{
*(_BYTE *)(a1 + 439) = v4 + 1; /*0x101d9834*/
v5 = (_DWORD *)(a1 + 20 * v4 + 28952); /*0x101d9841*/
v5[2] = a3; /*0x101d9848*/
v5[3] = a4; /*0x101d984f*/
*v5 = 4; /*0x101d9852*/
v5[1] = a2; /*0x101d9858*/
v5[4] = 0; /*0x101d985b*/
result = (a2 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x101d986f*/
*(_DWORD *)(a1 + 496) += result; /*0x101d9874*/
}
}
return result; /*0x101d987a*/
}
