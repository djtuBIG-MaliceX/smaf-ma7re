// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE3B0
// address: 0x101ee3b0
// end: 0x101ee3fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE3B0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>, int a3@<esi>)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x101ee3b0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101ee3b6*/
return -24; /*0x101ee3b6*/
if ( v3[3] != 4 ) /*0x101ee3bc*/
return -24; /*0x101ee3bc*/
v4 = v3[6]; /*0x101ee3be*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x101ee3cf*/
return -24; /*0x101ee3f8*/
*(_BYTE *)(a3 + 2953) = v4 & 0x7F; /*0x101ee3d4*/
*a1 = 22; /*0x101ee3dc*/
a1[1] = 0; /*0x101ee3e2*/
a1[2] = 0; /*0x101ee3e5*/
a1[3] = *(unsigned __int8 *)(a3 + 2953); /*0x101ee3ef*/
a1[4] = 0; /*0x101ee3f2*/
return 0; /*0x101ee3f7*/
}
