// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B35C0
// address: 0x100b35c0
// end: 0x100b3613
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B35C0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
_BYTE *v2; // ecx
char v3; // bl
char v4; // dl

v2 = (_BYTE *)*a2; /*0x100b35c0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100b35c7*/
return -24; /*0x100b35c7*/
if ( v2[3] != 4 ) /*0x100b35cd*/
return -24; /*0x100b35cd*/
v3 = v2[5]; /*0x100b35cf*/
if ( v3 < 0 ) /*0x100b35d4*/
return -24; /*0x100b35d4*/
v4 = v2[6]; /*0x100b35d6*/
if ( v4 < 0 || v2[7] != 0xF7 || a2[1] != 8 ) /*0x100b35e7*/
return -24; /*0x100b360c*/
a1[3] = (unsigned __int8)v3 | ((unsigned __int8)v4 << 7); /*0x100b35f4*/
*a1 = 24; /*0x100b35f9*/
a1[1] = 0; /*0x100b35ff*/
a1[2] = 0; /*0x100b3602*/
a1[4] = 0; /*0x100b3605*/
return 0; /*0x100b360a*/
}
