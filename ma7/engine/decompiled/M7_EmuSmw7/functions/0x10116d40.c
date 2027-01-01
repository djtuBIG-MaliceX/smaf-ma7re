// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116D40
// address: 0x10116d40
// end: 0x10116d95
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10116D40@<eax>(int result@<eax>, int a2@<ecx>)
{
int v2; // esi
unsigned __int8 v3; // dl
_DWORD *v4; // eax

v2 = result; /*0x10116d41*/
if ( result >= 0 ) /*0x10116d45*/
{
v3 = *(_BYTE *)(a2 + 1820); /*0x10116d47*/
if ( v3 < 0x32u ) /*0x10116d50*/
{
v4 = (_DWORD *)(a2 + 20 * v3 + 1824); /*0x10116d58*/
*(_BYTE *)(a2 + 1820) = v3 + 1; /*0x10116d61*/
v4[1] = v2; /*0x10116d67*/
*v4 = 24; /*0x10116d6a*/
v4[2] = 0; /*0x10116d70*/
v4[3] = *(unsigned __int16 *)(a2 + 2828); /*0x10116d7e*/
v4[4] = 0; /*0x10116d81*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x10116d8e*/
*(_DWORD *)(a2 + 60) = result; /*0x10116d90*/
}
}
return result; /*0x10116d93*/
}
