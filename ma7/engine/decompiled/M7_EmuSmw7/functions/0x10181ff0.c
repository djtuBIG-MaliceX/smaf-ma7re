// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181FF0
// address: 0x10181ff0
// end: 0x10182042
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10181FF0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
_BYTE *v2; // ecx
char v3; // dl

v2 = (_BYTE *)*a2; /*0x10181ff0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x10181ff6*/
return -24; /*0x10181ff6*/
if ( v2[3] != 9 ) /*0x10181ffc*/
return -24; /*0x10181ffc*/
v3 = v2[4]; /*0x10181ffe*/
if ( v3 != 1 && v3 != 2 && v3 != 3 ) /*0x1018200e*/
return -24; /*0x1018200e*/
if ( v2[5] != 0xF7 || a2[1] != 6 ) /*0x1018201a*/
return -24; /*0x1018203c*/
*a1 = 26; /*0x1018201e*/
a1[1] = 0; /*0x10182024*/
a1[2] = 0; /*0x10182027*/
a1[3] = 0; /*0x1018202a*/
a1[4] = 0; /*0x1018202d*/
sub_101F1CA0(); /*0x10182034*/
return 0; /*0x1018203b*/
}
