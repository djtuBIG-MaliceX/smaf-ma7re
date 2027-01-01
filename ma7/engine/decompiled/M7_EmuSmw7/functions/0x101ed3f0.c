// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED3F0
// address: 0x101ed3f0
// end: 0x101ed440
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED3F0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x101ed3f6*/
if ( a3 >= 0 ) /*0x101ed3f8*/
{
v6 = *(_BYTE *)(a2 + 1948); /*0x101ed3fa*/
*(_BYTE *)(a2 + 1948) = v6 + 1; /*0x101ed405*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1952); /*0x101ed412*/
v7[1] = a3; /*0x101ed419*/
*v7 = 5; /*0x101ed41f*/
v7[2] = a4; /*0x101ed425*/
v7[3] = v5 & 0x7F; /*0x101ed428*/
v7[4] = 0; /*0x101ed42b*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed438*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed43a*/
}
return result; /*0x101ed43d*/
}
