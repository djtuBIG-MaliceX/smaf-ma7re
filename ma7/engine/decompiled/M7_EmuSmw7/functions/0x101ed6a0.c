// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED6A0
// address: 0x101ed6a0
// end: 0x101ed6ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED6A0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed6a1*/
if ( result >= 0 ) /*0x101ed6a5*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed6a7*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed6b2*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed6bf*/
v6[2] = a3; /*0x101ed6c6*/
v6[1] = v4; /*0x101ed6cd*/
*v6 = 14; /*0x101ed6d0*/
v6[3] = a4; /*0x101ed6d6*/
v6[4] = 0; /*0x101ed6d9*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed6e6*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed6e8*/
}
return result; /*0x101ed6eb*/
}
