// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED880
// address: 0x101ed880
// end: 0x101ed8cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED880@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x101ed881*/
if ( result >= 0 ) /*0x101ed885*/
{
v4 = *(_BYTE *)(a2 + 1948); /*0x101ed887*/
*(_BYTE *)(a2 + 1948) = v4 + 1; /*0x101ed892*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1952); /*0x101ed89f*/
v5[1] = v3; /*0x101ed8a6*/
*v5 = 19; /*0x101ed8a9*/
v5[2] = a3; /*0x101ed8af*/
v5[3] = 0; /*0x101ed8b2*/
v5[4] = 0; /*0x101ed8b9*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed8c6*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed8c8*/
}
return result; /*0x101ed8cb*/
}
