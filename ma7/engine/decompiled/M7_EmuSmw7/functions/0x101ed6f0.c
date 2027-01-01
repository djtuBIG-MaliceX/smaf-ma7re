// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED6F0
// address: 0x101ed6f0
// end: 0x101ed73d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED6F0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed6f1*/
if ( result >= 0 ) /*0x101ed6f5*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed6f7*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed702*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed70f*/
v6[2] = a3; /*0x101ed716*/
v6[1] = v4; /*0x101ed71d*/
*v6 = 15; /*0x101ed720*/
v6[3] = a4; /*0x101ed726*/
v6[4] = 0; /*0x101ed729*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed736*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed738*/
}
return result; /*0x101ed73b*/
}
