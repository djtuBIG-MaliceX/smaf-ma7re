// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9940
// address: 0x101d9940
// end: 0x101d999d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9940@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

result = 5 * a3; /*0x101d9942*/
*(_BYTE *)(a1 + 20 * a3 + 27463) = a2; /*0x101d9945*/
if ( a4 >= 0 ) /*0x101d994c*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x101d994e*/
if ( v5 < 0x88u ) /*0x101d9957*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x101d995e*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x101d9967*/
*v6 = 13; /*0x101d996e*/
v6[1] = a4; /*0x101d9974*/
v6[2] = a3; /*0x101d9977*/
v6[3] = a2; /*0x101d997a*/
v6[4] = 0; /*0x101d997d*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x101d9994*/
*(_DWORD *)(a1 + 496) = result; /*0x101d9996*/
}
}
return result; /*0x101d999c*/
}
