// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED0E0
// address: 0x101ed0e0
// end: 0x101ed12d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED0E0@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x101ed0e1*/
if ( result >= 0 ) /*0x101ed0e5*/
{
v4 = *(_BYTE *)(a2 + 1948); /*0x101ed0e7*/
*(_BYTE *)(a2 + 1948) = v4 + 1; /*0x101ed0f2*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1952); /*0x101ed0ff*/
v5[1] = v3; /*0x101ed106*/
*v5 = 37; /*0x101ed109*/
v5[2] = 0; /*0x101ed10f*/
v5[3] = a3; /*0x101ed116*/
v5[4] = 0; /*0x101ed119*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed126*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed128*/
}
return result; /*0x101ed12b*/
}
