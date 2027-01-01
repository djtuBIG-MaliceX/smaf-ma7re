// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED390
// address: 0x101ed390
// end: 0x101ed3e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED390@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4@<edi>)
{
int v5; // ebx
int result; // eax
unsigned __int8 v7; // dl
_DWORD *v8; // eax

v5 = a1 & 0x7F; /*0x101ed398*/
result = 16 * a4; /*0x101ed39b*/
*(_BYTE *)(16 * a4 + a3 + 1310) = v5; /*0x101ed3a0*/
if ( a2 >= 0 ) /*0x101ed3a7*/
{
v7 = *(_BYTE *)(a3 + 1948); /*0x101ed3a9*/
v8 = (_DWORD *)(a3 + 20 * v7 + 1952); /*0x101ed3b5*/
*(_BYTE *)(a3 + 1948) = v7 + 1; /*0x101ed3be*/
v8[1] = a2; /*0x101ed3c4*/
*v8 = 6; /*0x101ed3c7*/
v8[2] = a4; /*0x101ed3cd*/
v8[3] = v5; /*0x101ed3d0*/
v8[4] = 0; /*0x101ed3d3*/
result = (a2 << 12) + *(_DWORD *)(a3 + 60); /*0x101ed3e0*/
*(_DWORD *)(a3 + 60) = result; /*0x101ed3e2*/
}
return result; /*0x101ed3e5*/
}
