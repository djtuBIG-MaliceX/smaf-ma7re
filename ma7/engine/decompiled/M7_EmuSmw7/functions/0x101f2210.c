// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2210
// address: 0x101f2210
// end: 0x101f2251
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2210@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
_BYTE *v2; // edx
char v3; // cl

v2 = (_BYTE *)*a2; /*0x101f2210*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101f2216*/
return -24; /*0x101f2216*/
if ( v2[3] != 4 ) /*0x101f221c*/
return -24; /*0x101f221c*/
v3 = v2[6]; /*0x101f221e*/
if ( v3 < 0 || v2[7] != 0xF7 || a2[1] != 8 ) /*0x101f222f*/
return -24; /*0x101f224b*/
a1[3] = v3 & 0x7F; /*0x101f2234*/
*a1 = 23; /*0x101f2239*/
a1[1] = 0; /*0x101f223f*/
a1[2] = 0; /*0x101f2242*/
a1[4] = 0; /*0x101f2245*/
return 0; /*0x101f224a*/
}
