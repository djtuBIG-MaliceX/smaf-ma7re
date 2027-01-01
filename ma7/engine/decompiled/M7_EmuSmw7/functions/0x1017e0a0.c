// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E0A0
// address: 0x1017e0a0
// end: 0x1017e0f5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017E0A0@<eax>(int result@<eax>, int a2@<ecx>)
{
int v2; // esi
unsigned __int8 v3; // dl
_DWORD *v4; // eax

v2 = result; /*0x1017e0a1*/
if ( result >= 0 ) /*0x1017e0a5*/
{
v3 = *(_BYTE *)(a2 + 1820); /*0x1017e0a7*/
if ( v3 < 0x32u ) /*0x1017e0b0*/
{
v4 = (_DWORD *)(a2 + 20 * v3 + 1824); /*0x1017e0b8*/
*(_BYTE *)(a2 + 1820) = v3 + 1; /*0x1017e0c1*/
v4[1] = v2; /*0x1017e0c7*/
*v4 = 23; /*0x1017e0ca*/
v4[2] = 0; /*0x1017e0d0*/
v4[3] = *(unsigned __int8 *)(a2 + 2826); /*0x1017e0de*/
v4[4] = 0; /*0x1017e0e1*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x1017e0ee*/
*(_DWORD *)(a2 + 60) = result; /*0x1017e0f0*/
}
}
return result; /*0x1017e0f3*/
}
