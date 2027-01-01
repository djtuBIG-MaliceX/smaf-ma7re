// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116CE0
// address: 0x10116ce0
// end: 0x10116d35
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10116CE0@<eax>(int result@<eax>, int a2@<ecx>)
{
int v2; // esi
unsigned __int8 v3; // dl
_DWORD *v4; // eax

v2 = result; /*0x10116ce1*/
if ( result >= 0 ) /*0x10116ce5*/
{
v3 = *(_BYTE *)(a2 + 1820); /*0x10116ce7*/
if ( v3 < 0x32u ) /*0x10116cf0*/
{
v4 = (_DWORD *)(a2 + 20 * v3 + 1824); /*0x10116cf8*/
*(_BYTE *)(a2 + 1820) = v3 + 1; /*0x10116d01*/
v4[1] = v2; /*0x10116d07*/
*v4 = 22; /*0x10116d0a*/
v4[2] = 0; /*0x10116d10*/
v4[3] = *(unsigned __int8 *)(a2 + 2825); /*0x10116d1e*/
v4[4] = 0; /*0x10116d21*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x10116d2e*/
*(_DWORD *)(a2 + 60) = result; /*0x10116d30*/
}
}
return result; /*0x10116d33*/
}
