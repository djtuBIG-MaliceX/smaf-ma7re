// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF440
// address: 0x100af440
// end: 0x100af48d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AF440@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x100af441*/
if ( result >= 0 ) /*0x100af445*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x100af447*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x100af452*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x100af45f*/
v6[2] = a3; /*0x100af466*/
v6[1] = v4; /*0x100af46d*/
*v6 = 12; /*0x100af470*/
v6[3] = a4; /*0x100af476*/
v6[4] = 0; /*0x100af479*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x100af486*/
*(_DWORD *)(a2 + 60) = result; /*0x100af488*/
}
return result; /*0x100af48b*/
}
