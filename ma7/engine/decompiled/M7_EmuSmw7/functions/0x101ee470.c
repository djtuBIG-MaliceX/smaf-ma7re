// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE470
// address: 0x101ee470
// end: 0x101ee4be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE470@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>, int a3@<esi>)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x101ee470*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101ee476*/
return -24; /*0x101ee476*/
if ( v3[3] != 4 ) /*0x101ee47c*/
return -24; /*0x101ee47c*/
v4 = v3[6]; /*0x101ee47e*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x101ee48f*/
return -24; /*0x101ee4b8*/
*(_BYTE *)(a3 + 2954) = v4 & 0x7F; /*0x101ee494*/
*a1 = 23; /*0x101ee49c*/
a1[1] = 0; /*0x101ee4a2*/
a1[2] = 0; /*0x101ee4a5*/
a1[3] = *(unsigned __int8 *)(a3 + 2954); /*0x101ee4af*/
a1[4] = 0; /*0x101ee4b2*/
return 0; /*0x101ee4b7*/
}
