// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EDEF0
// address: 0x101edef0
// end: 0x101edf45
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EDEF0@<eax>(int result@<eax>, int a2@<ecx>)
{
int v2; // esi
unsigned __int8 v3; // dl
_DWORD *v4; // eax

v2 = result; /*0x101edef1*/
if ( result >= 0 ) /*0x101edef5*/
{
v3 = *(_BYTE *)(a2 + 1948); /*0x101edef7*/
if ( v3 < 0x32u ) /*0x101edf00*/
{
v4 = (_DWORD *)(a2 + 20 * v3 + 1952); /*0x101edf08*/
*(_BYTE *)(a2 + 1948) = v3 + 1; /*0x101edf11*/
v4[1] = v2; /*0x101edf17*/
*v4 = 23; /*0x101edf1a*/
v4[2] = 0; /*0x101edf20*/
v4[3] = *(unsigned __int8 *)(a2 + 2954); /*0x101edf2e*/
v4[4] = 0; /*0x101edf31*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x101edf3e*/
*(_DWORD *)(a2 + 60) = result; /*0x101edf40*/
}
}
return result; /*0x101edf43*/
}
