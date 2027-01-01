// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE350
// address: 0x101ee350
// end: 0x101ee3a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE350@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x101ee350*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101ee356*/
return -24; /*0x101ee356*/
if ( v3[3] != 9 ) /*0x101ee35c*/
return -24; /*0x101ee35c*/
v4 = v3[4]; /*0x101ee35e*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x101ee36e*/
return -24; /*0x101ee36e*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x101ee37a*/
return -24; /*0x101ee39c*/
*a1 = 26; /*0x101ee382*/
a1[1] = 0; /*0x101ee388*/
a1[2] = 0; /*0x101ee38b*/
a1[3] = 0; /*0x101ee38e*/
a1[4] = 0; /*0x101ee391*/
sub_101ED060(a1: 0, a2: a3); /*0x101ee394*/
return 0; /*0x101ee39b*/
}
