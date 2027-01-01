// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED8D0
// address: 0x101ed8d0
// end: 0x101ed91d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED8D0@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x101ed8d1*/
if ( result >= 0 ) /*0x101ed8d5*/
{
v4 = *(_BYTE *)(a2 + 1948); /*0x101ed8d7*/
*(_BYTE *)(a2 + 1948) = v4 + 1; /*0x101ed8e2*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1952); /*0x101ed8ef*/
v5[1] = v3; /*0x101ed8f6*/
*v5 = 20; /*0x101ed8f9*/
v5[2] = a3; /*0x101ed8ff*/
v5[3] = 0; /*0x101ed902*/
v5[4] = 0; /*0x101ed909*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed916*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed918*/
}
return result; /*0x101ed91b*/
}
