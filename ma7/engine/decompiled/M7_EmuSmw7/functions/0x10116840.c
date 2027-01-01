// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116840
// address: 0x10116840
// end: 0x1011688d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10116840@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x10116841*/
if ( result >= 0 ) /*0x10116845*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x10116847*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x10116852*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x1011685f*/
v6[2] = a3; /*0x10116866*/
v6[1] = v4; /*0x1011686d*/
*v6 = 9; /*0x10116870*/
v6[3] = a4; /*0x10116876*/
v6[4] = 0; /*0x10116879*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x10116886*/
*(_DWORD *)(a2 + 60) = result; /*0x10116888*/
}
return result; /*0x1011688b*/
}
