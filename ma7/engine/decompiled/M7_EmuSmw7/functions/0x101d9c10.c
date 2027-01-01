// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9C10
// address: 0x101d9c10
// end: 0x101d9c7d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9C10@<eax>(int result@<eax>, int a2@<ecx>, int a3@<edi>)
{
int v3; // esi
unsigned __int8 v4; // dl
_DWORD *v5; // eax

v3 = result; /*0x101d9c11*/
if ( result >= 0 ) /*0x101d9c15*/
{
v4 = *(_BYTE *)(a2 + 439); /*0x101d9c17*/
if ( v4 < 0x88u ) /*0x101d9c20*/
{
*(_BYTE *)(a2 + 439) = v4 + 1; /*0x101d9c27*/
v5 = (_DWORD *)(a2 + 20 * v4 + 28952); /*0x101d9c30*/
v5[1] = v3; /*0x101d9c37*/
*v5 = 16; /*0x101d9c3a*/
v5[2] = a3; /*0x101d9c40*/
v5[3] = 0; /*0x101d9c43*/
v5[4] = 0; /*0x101d9c4a*/
result = *(unsigned __int8 *)(a2 + 31861); /*0x101d9c55*/
*(_DWORD *)(a2 + 496) += (v3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x101d9c6c*/
if ( result == a3 ) /*0x101d9c72*/
return sub_100333D0(a1: a2, a2: 0); /*0x101d9c76*/
}
}
return result; /*0x101d9c7b*/
}
