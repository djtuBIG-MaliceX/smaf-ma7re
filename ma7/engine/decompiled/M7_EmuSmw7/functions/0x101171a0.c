// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101171A0
// address: 0x101171a0
// end: 0x101171f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101171A0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x101171a0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101171a6*/
return -24; /*0x101171a6*/
if ( v3[3] != 9 ) /*0x101171ac*/
return -24; /*0x101171ac*/
v4 = v3[4]; /*0x101171ae*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x101171be*/
return -24; /*0x101171be*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x101171ca*/
return -24; /*0x101171ec*/
*a1 = 26; /*0x101171d2*/
a1[1] = 0; /*0x101171d8*/
a1[2] = 0; /*0x101171db*/
a1[3] = 0; /*0x101171de*/
a1[4] = 0; /*0x101171e1*/
sub_10046E10(a1: 0, a2: a3); /*0x101171e4*/
return 0; /*0x101171eb*/
}
