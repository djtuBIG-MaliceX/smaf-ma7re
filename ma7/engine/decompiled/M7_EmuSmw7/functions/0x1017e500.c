// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E500
// address: 0x1017e500
// end: 0x1017e552
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017E500@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x1017e500*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x1017e506*/
return -24; /*0x1017e506*/
if ( v3[3] != 9 ) /*0x1017e50c*/
return -24; /*0x1017e50c*/
v4 = v3[4]; /*0x1017e50e*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x1017e51e*/
return -24; /*0x1017e51e*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x1017e52a*/
return -24; /*0x1017e54c*/
*a1 = 26; /*0x1017e532*/
a1[1] = 0; /*0x1017e538*/
a1[2] = 0; /*0x1017e53b*/
a1[3] = 0; /*0x1017e53e*/
a1[4] = 0; /*0x1017e541*/
sub_10046E10(a1: 0, a2: a3); /*0x1017e544*/
return 0; /*0x1017e54b*/
}
