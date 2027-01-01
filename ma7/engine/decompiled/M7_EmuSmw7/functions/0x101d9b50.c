// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9B50
// address: 0x101d9b50
// end: 0x101d9bad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9B50@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

result = 5 * a3; /*0x101d9b52*/
*(_BYTE *)(a1 + 20 * a3 + 27472) = a2; /*0x101d9b55*/
if ( a4 >= 0 ) /*0x101d9b5c*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x101d9b5e*/
if ( v5 < 0x88u ) /*0x101d9b67*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x101d9b6e*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x101d9b77*/
*v6 = 11; /*0x101d9b7e*/
v6[1] = a4; /*0x101d9b84*/
v6[2] = a3; /*0x101d9b87*/
v6[3] = a2; /*0x101d9b8a*/
v6[4] = 0; /*0x101d9b8d*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9ba4*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9ba6*/
}
}
return result; /*0x101d9bac*/
}
