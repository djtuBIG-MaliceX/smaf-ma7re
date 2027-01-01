// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED5E0
// address: 0x101ed5e0
// end: 0x101ed62d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED5E0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed5e1*/
if ( result >= 0 ) /*0x101ed5e5*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed5e7*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed5f2*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed5ff*/
v6[2] = a3; /*0x101ed606*/
v6[1] = v4; /*0x101ed60d*/
*v6 = 12; /*0x101ed610*/
v6[3] = a4; /*0x101ed616*/
v6[4] = 0; /*0x101ed619*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed626*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed628*/
}
return result; /*0x101ed62b*/
}
