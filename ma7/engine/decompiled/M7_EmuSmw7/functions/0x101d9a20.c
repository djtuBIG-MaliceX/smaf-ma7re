// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9A20
// address: 0x101d9a20
// end: 0x101d9a8d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101D9A20@<al>(int a1@<ecx>, unsigned int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int v4; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

if ( a4 >= 0 ) /*0x101d9a22*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x101d9a38*/
if ( v5 < 0x88u ) /*0x101d9a41*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x101d9a48*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x101d9a54*/
*v6 = 7; /*0x101d9a5b*/
v6[1] = a4; /*0x101d9a61*/
v6[2] = a3; /*0x101d9a66*/
v6[3] = a2 >= 0x40; /*0x101d9a6a*/
v6[4] = 0; /*0x101d9a6d*/
v4 = (a4 * *(unsigned __int8 *)(a1 + 1)) << 10; /*0x101d9a81*/
*(_DWORD *)(a1 + 496) += v4; /*0x101d9a86*/
}
}
else
{
*(_BYTE *)(a1 + 20 * a3 + 27466) = a2 >= 0x40; /*0x101d9a2e*/
LOBYTE(v4) = a2 >= 0x40; /*0x101d9a29*/
}
return v4; /*0x101d9a35*/
}
