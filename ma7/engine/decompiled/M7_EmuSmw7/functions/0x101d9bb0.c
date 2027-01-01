// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9BB0
// address: 0x101d9bb0
// end: 0x101d9c0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9BB0@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

result = 5 * a3; /*0x101d9bb2*/
*(_BYTE *)(a1 + 20 * a3 + 27473) = a2; /*0x101d9bb5*/
if ( a4 >= 0 ) /*0x101d9bbc*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x101d9bbe*/
if ( v5 < 0x88u ) /*0x101d9bc7*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x101d9bce*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x101d9bd7*/
*v6 = 12; /*0x101d9bde*/
v6[1] = a4; /*0x101d9be4*/
v6[2] = a3; /*0x101d9be7*/
v6[3] = a2; /*0x101d9bea*/
v6[4] = 0; /*0x101d9bed*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9c04*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9c06*/
}
}
return result; /*0x101d9c0c*/
}
