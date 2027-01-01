// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257740
// address: 0x10257740
// end: 0x10257792
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257740@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x10257740*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x10257746*/
return -24; /*0x10257746*/
if ( v3[3] != 9 ) /*0x1025774c*/
return -24; /*0x1025774c*/
v4 = v3[4]; /*0x1025774e*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x1025775e*/
return -24; /*0x1025775e*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x1025776a*/
return -24; /*0x1025778c*/
*a1 = 26; /*0x1025776e*/
a1[1] = 0; /*0x10257774*/
a1[2] = 0; /*0x10257777*/
a1[3] = 0; /*0x1025777a*/
a1[4] = 0; /*0x1025777d*/
sub_101F1CA0(a1: a3); /*0x10257784*/
return 0; /*0x1025778b*/
}
