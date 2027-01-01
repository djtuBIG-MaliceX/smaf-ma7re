// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9AF0
// address: 0x101d9af0
// end: 0x101d9b4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9AF0@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

result = 5 * a3; /*0x101d9af2*/
*(_BYTE *)(a1 + 20 * a3 + 27471) = a2; /*0x101d9af5*/
if ( a4 >= 0 ) /*0x101d9afc*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x101d9afe*/
if ( v5 < 0x88u ) /*0x101d9b07*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x101d9b0e*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x101d9b17*/
*v6 = 10; /*0x101d9b1e*/
v6[1] = a4; /*0x101d9b24*/
v6[2] = a3; /*0x101d9b27*/
v6[3] = a2; /*0x101d9b2a*/
v6[4] = 0; /*0x101d9b2d*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9b44*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9b46*/
}
}
return result; /*0x101d9b4c*/
}
