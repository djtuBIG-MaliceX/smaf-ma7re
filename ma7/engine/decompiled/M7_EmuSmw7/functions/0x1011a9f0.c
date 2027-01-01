// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A9F0
// address: 0x1011a9f0
// end: 0x1011aa42
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A9F0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
_BYTE *v2; // ecx
char v3; // dl

v2 = (_BYTE *)*a2; /*0x1011a9f0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x1011a9f6*/
return -24; /*0x1011a9f6*/
if ( v2[3] != 9 ) /*0x1011a9fc*/
return -24; /*0x1011a9fc*/
v3 = v2[4]; /*0x1011a9fe*/
if ( v3 != 1 && v3 != 2 && v3 != 3 ) /*0x1011aa0e*/
return -24; /*0x1011aa0e*/
if ( v2[5] != 0xF7 || a2[1] != 6 ) /*0x1011aa1a*/
return -24; /*0x1011aa3c*/
*a1 = 26; /*0x1011aa1e*/
a1[1] = 0; /*0x1011aa24*/
a1[2] = 0; /*0x1011aa27*/
a1[3] = 0; /*0x1011aa2a*/
a1[4] = 0; /*0x1011aa2d*/
sub_101F1CA0(); /*0x1011aa34*/
return 0; /*0x1011aa3b*/
}
