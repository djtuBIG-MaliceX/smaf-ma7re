// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D92F0
// address: 0x101d92f0
// end: 0x101d938e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101D92F0@<eax>(unsigned int result@<eax>, int a2@<ecx>, int a3@<ebx>, int a4@<edi>)
{
unsigned __int8 v4; // dl
unsigned int v5; // eax
int *v6; // esi

if ( a3 >= 0 ) /*0x101d92f5*/
{
v4 = *(_BYTE *)(a2 + 439); /*0x101d92fb*/
if ( v4 < 0x88u ) /*0x101d9304*/
{
v5 = result & 0x23FF /*0x101d932f*/
| (unsigned __int16)(word_10663958[2 * ((result >> 10) & 7) + 2 * *(_DWORD *)(a2 + 4 * a4 + 584)] << 10);
*(_BYTE *)(a2 + 439) = v4 + 1; /*0x101d9336*/
v6 = (int *)(a2 + 20 * v4 + 28952); /*0x101d9356*/
*v6 = ~(unsigned __int8)(v5 >> 12) & 2 | 0x1D; /*0x101d935d*/
v6[3] = (v5 & 0x1FFF) + 0x80000000; /*0x101d935f*/
v6[1] = a3; /*0x101d9362*/
v6[2] = a4; /*0x101d9365*/
v6[4] = *(unsigned __int8 *)(a2 + a4 + 167); /*0x101d9370*/
result = ((a3 * *(unsigned __int8 *)(a2 + 1)) << 10) + *(_DWORD *)(a2 + 496); /*0x101d9383*/
*(_DWORD *)(a2 + 496) = result; /*0x101d9385*/
}
}
return result; /*0x101d938c*/
}
