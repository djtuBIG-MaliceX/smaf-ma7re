// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EDE90
// address: 0x101ede90
// end: 0x101edee5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EDE90@<eax>(int result@<eax>, int a2@<ecx>)
{
int v2; // esi
unsigned __int8 v3; // dl
_DWORD *v4; // eax

v2 = result; /*0x101ede91*/
if ( result >= 0 ) /*0x101ede95*/
{
v3 = *(_BYTE *)(a2 + 1948); /*0x101ede97*/
if ( v3 < 0x32u ) /*0x101edea0*/
{
v4 = (_DWORD *)(a2 + 20 * v3 + 1952); /*0x101edea8*/
*(_BYTE *)(a2 + 1948) = v3 + 1; /*0x101edeb1*/
v4[1] = v2; /*0x101edeb7*/
*v4 = 24; /*0x101edeba*/
v4[2] = 0; /*0x101edec0*/
v4[3] = *(unsigned __int16 *)(a2 + 2956); /*0x101edece*/
v4[4] = 0; /*0x101eded1*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x101edede*/
*(_DWORD *)(a2 + 60) = result; /*0x101edee0*/
}
}
return result; /*0x101edee3*/
}
