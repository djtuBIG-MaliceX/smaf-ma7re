// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF220
// address: 0x100af220
// end: 0x100af277
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AF220@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x100af226*/
if ( a3 >= 0 ) /*0x100af228*/
{
v6 = *(_BYTE *)(a2 + 1820); /*0x100af22a*/
*(_BYTE *)(a2 + 1820) = v6 + 1; /*0x100af235*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1824); /*0x100af242*/
v7[1] = a3; /*0x100af249*/
*v7 = 3; /*0x100af24c*/
v7[2] = a4; /*0x100af252*/
v7[3] = (unsigned __int8)byte_103FD568[v5 & 0x7F]; /*0x100af25f*/
v7[4] = 0; /*0x100af262*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x100af26f*/
*(_DWORD *)(a2 + 60) = result; /*0x100af271*/
}
return result; /*0x100af274*/
}
