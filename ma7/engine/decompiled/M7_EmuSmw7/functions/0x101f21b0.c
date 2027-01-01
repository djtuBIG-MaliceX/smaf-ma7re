// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F21B0
// address: 0x101f21b0
// end: 0x101f2202
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F21B0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x101f21b0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101f21b6*/
return -24; /*0x101f21b6*/
if ( v3[3] != 9 ) /*0x101f21bc*/
return -24; /*0x101f21bc*/
v4 = v3[4]; /*0x101f21be*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x101f21ce*/
return -24; /*0x101f21ce*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x101f21da*/
return -24; /*0x101f21fc*/
*a1 = 26; /*0x101f21de*/
a1[1] = 0; /*0x101f21e4*/
a1[2] = 0; /*0x101f21e7*/
a1[3] = 0; /*0x101f21ea*/
a1[4] = 0; /*0x101f21ed*/
sub_101F1CA0(a1: a3); /*0x101f21f4*/
return 0; /*0x101f21fb*/
}
