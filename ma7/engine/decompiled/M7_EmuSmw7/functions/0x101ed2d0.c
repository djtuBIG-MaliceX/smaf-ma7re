// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED2D0
// address: 0x101ed2d0
// end: 0x101ed327
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED2D0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x101ed2d6*/
if ( a3 >= 0 ) /*0x101ed2d8*/
{
v6 = *(_BYTE *)(a2 + 1948); /*0x101ed2da*/
*(_BYTE *)(a2 + 1948) = v6 + 1; /*0x101ed2e5*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1952); /*0x101ed2f2*/
v7[1] = a3; /*0x101ed2f9*/
*v7 = 3; /*0x101ed2fc*/
v7[2] = a4; /*0x101ed302*/
v7[3] = (unsigned __int8)byte_10664D30[v5 & 0x7F]; /*0x101ed30f*/
v7[4] = 0; /*0x101ed312*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed31f*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed321*/
}
return result; /*0x101ed324*/
}
