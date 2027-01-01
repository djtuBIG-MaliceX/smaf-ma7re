// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011AA50
// address: 0x1011aa50
// end: 0x1011aa97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011AA50@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>, int a3@<esi>)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x1011aa50*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x1011aa56*/
return -24; /*0x1011aa56*/
if ( v3[3] != 4 ) /*0x1011aa5c*/
return -24; /*0x1011aa5c*/
v4 = v3[6]; /*0x1011aa5e*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x1011aa6f*/
return -24; /*0x1011aa91*/
*(_DWORD *)(a3 + 4) = v4 & 0x7F; /*0x1011aa74*/
*a1 = 22; /*0x1011aa79*/
a1[1] = 0; /*0x1011aa7f*/
a1[2] = 0; /*0x1011aa82*/
a1[3] = *(_DWORD *)(a3 + 4); /*0x1011aa88*/
a1[4] = 0; /*0x1011aa8b*/
return 0; /*0x1011aa90*/
}
