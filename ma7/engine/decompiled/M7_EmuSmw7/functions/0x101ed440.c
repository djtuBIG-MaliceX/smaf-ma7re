// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED440
// address: 0x101ed440
// end: 0x101ed491
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED440@<eax>(int result@<eax>, int a2@<edx>, int a3, unsigned int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed441*/
if ( result >= 0 ) /*0x101ed445*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed447*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed452*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed45f*/
v6[2] = a3; /*0x101ed466*/
v6[1] = v4; /*0x101ed470*/
*v6 = 7; /*0x101ed474*/
v6[3] = a4 >= 0x40; /*0x101ed47a*/
v6[4] = 0; /*0x101ed47d*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed48a*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed48c*/
}
return result; /*0x101ed48f*/
}
