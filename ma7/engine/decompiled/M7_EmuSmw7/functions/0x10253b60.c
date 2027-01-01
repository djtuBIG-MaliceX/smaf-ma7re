// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253B60
// address: 0x10253b60
// end: 0x10253bb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10253B60@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // ecx
char v4; // dl

v3 = (_BYTE *)*a2; /*0x10253b60*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x10253b66*/
return -24; /*0x10253b66*/
if ( v3[3] != 9 ) /*0x10253b6c*/
return -24; /*0x10253b6c*/
v4 = v3[4]; /*0x10253b6e*/
if ( v4 != 1 && v4 != 2 && v4 != 3 ) /*0x10253b7e*/
return -24; /*0x10253b7e*/
if ( v3[5] != 0xF7 || a2[1] != 6 ) /*0x10253b8a*/
return -24; /*0x10253bac*/
*a1 = 26; /*0x10253b92*/
a1[1] = 0; /*0x10253b98*/
a1[2] = 0; /*0x10253b9b*/
a1[3] = 0; /*0x10253b9e*/
a1[4] = 0; /*0x10253ba1*/
sub_10046E10(a1: 0, a2: a3); /*0x10253ba4*/
return 0; /*0x10253bab*/
}
