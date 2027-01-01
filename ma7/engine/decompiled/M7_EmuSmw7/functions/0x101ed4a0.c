// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED4A0
// address: 0x101ed4a0
// end: 0x101ed4ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED4A0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed4a1*/
if ( result >= 0 ) /*0x101ed4a5*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed4a7*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed4b2*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed4bf*/
v6[2] = a3; /*0x101ed4c6*/
v6[1] = v4; /*0x101ed4cd*/
*v6 = 8; /*0x101ed4d0*/
v6[3] = a4; /*0x101ed4d6*/
v6[4] = 0; /*0x101ed4d9*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed4e6*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed4e8*/
}
return result; /*0x101ed4eb*/
}
