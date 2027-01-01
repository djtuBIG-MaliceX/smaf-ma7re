// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF340
// address: 0x100af340
// end: 0x100af391
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AF340@<eax>(int result@<eax>, int a2@<edx>, int a3, unsigned int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x100af341*/
if ( result >= 0 ) /*0x100af345*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x100af347*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x100af352*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x100af35f*/
v6[2] = a3; /*0x100af366*/
v6[1] = v4; /*0x100af370*/
*v6 = 7; /*0x100af374*/
v6[3] = a4 >= 0x40; /*0x100af37a*/
v6[4] = 0; /*0x100af37d*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x100af38a*/
*(_DWORD *)(a2 + 60) = result; /*0x100af38c*/
}
return result; /*0x100af38f*/
}
