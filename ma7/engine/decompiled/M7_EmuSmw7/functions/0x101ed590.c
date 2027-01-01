// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED590
// address: 0x101ed590
// end: 0x101ed5dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED590@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed591*/
if ( result >= 0 ) /*0x101ed595*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed597*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed5a2*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed5af*/
v6[2] = a3; /*0x101ed5b6*/
v6[1] = v4; /*0x101ed5bd*/
*v6 = 11; /*0x101ed5c0*/
v6[3] = a4; /*0x101ed5c6*/
v6[4] = 0; /*0x101ed5c9*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed5d6*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed5d8*/
}
return result; /*0x101ed5db*/
}
