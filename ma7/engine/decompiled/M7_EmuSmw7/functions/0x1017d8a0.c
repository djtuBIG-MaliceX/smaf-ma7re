// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D8A0
// address: 0x1017d8a0
// end: 0x1017d8ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017D8A0@<eax>(int result@<eax>, int a2@<edx>)
{
int v2; // esi
unsigned __int8 v3; // cl
_DWORD *v4; // eax

v2 = result; /*0x1017d8a1*/
if ( result > 0 ) /*0x1017d8a5*/
{
v3 = *(_BYTE *)(a2 + 1820); /*0x1017d8a7*/
v4 = (_DWORD *)(a2 + 20 * v3 + 1824); /*0x1017d8b3*/
*(_BYTE *)(a2 + 1820) = v3 + 1; /*0x1017d8bc*/
v4[1] = v2; /*0x1017d8c2*/
*v4 = 27; /*0x1017d8c5*/
v4[2] = 0; /*0x1017d8cb*/
v4[3] = 0; /*0x1017d8d2*/
v4[4] = 0; /*0x1017d8d9*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x1017d8e6*/
*(_DWORD *)(a2 + 60) = result; /*0x1017d8e8*/
}
return result; /*0x1017d8eb*/
}
