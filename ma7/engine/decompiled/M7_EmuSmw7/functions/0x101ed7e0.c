// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED7E0
// address: 0x101ed7e0
// end: 0x101ed880
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED7E0@<eax>(int result@<eax>, int a2@<ecx>, int a3)
{
int v4; // edi
unsigned __int8 v5; // dl
_DWORD *v6; // ecx
int v7; // edx
unsigned __int8 v8; // bl
_DWORD *v9; // ecx

v4 = 16 * a3 + result; /*0x101ed7ef*/
*(_WORD *)(v4 + 1314) = 32639; /*0x101ed7f6*/
*(_BYTE *)(v4 + 1310) = 127; /*0x101ed7ff*/
if ( a2 >= 0 ) /*0x101ed806*/
{
v5 = *(_BYTE *)(result + 1948); /*0x101ed808*/
v6 = (_DWORD *)(result + 20 * v5 + 1952); /*0x101ed814*/
*(_BYTE *)(result + 1948) = v5 + 1; /*0x101ed81d*/
v6[1] = a2; /*0x101ed823*/
v6[3] = 0; /*0x101ed826*/
v6[4] = 0; /*0x101ed829*/
*v6 = 17; /*0x101ed82c*/
v6[2] = a3; /*0x101ed832*/
v7 = *(_BYTE *)(v4 + 1310) & 0x7F; /*0x101ed840*/
*(_BYTE *)(v4 + 1310) = v7; /*0x101ed843*/
v8 = *(_BYTE *)(result + 1948); /*0x101ed849*/
v9 = (_DWORD *)(result + 20 * v8 + 1952); /*0x101ed855*/
*(_BYTE *)(result + 1948) = v8 + 1; /*0x101ed85e*/
*v9 = 6; /*0x101ed866*/
v9[1] = 0; /*0x101ed86c*/
v9[2] = a3; /*0x101ed86f*/
v9[3] = v7; /*0x101ed872*/
v9[4] = 0; /*0x101ed875*/
*(_DWORD *)(result + 60) += a2 << 12; /*0x101ed878*/
}
return result; /*0x101ed87b*/
}
