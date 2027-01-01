// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED790
// address: 0x101ed790
// end: 0x101ed7dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED790@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x101ed791*/
if ( result >= 0 ) /*0x101ed795*/
{
v4 = *(_BYTE *)(a2 + 1948); /*0x101ed797*/
*(_BYTE *)(a2 + 1948) = v4 + 1; /*0x101ed7a2*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1952); /*0x101ed7af*/
v5[1] = v3; /*0x101ed7b6*/
*v5 = 18; /*0x101ed7b9*/
v5[2] = a3; /*0x101ed7bf*/
v5[3] = 0; /*0x101ed7c2*/
v5[4] = 0; /*0x101ed7c9*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed7d6*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed7d8*/
}
return result; /*0x101ed7db*/
}
