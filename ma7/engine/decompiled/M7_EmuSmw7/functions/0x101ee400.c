// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE400
// address: 0x101ee400
// end: 0x101ee469
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE400@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ebx>, int a3@<edi>)
{
_BYTE *v3; // esi
char v4; // dl
char v5; // cl

v3 = (_BYTE *)*a2; /*0x101ee401*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x101ee407*/
return -24; /*0x101ee407*/
if ( v3[3] != 4 ) /*0x101ee40d*/
return -24; /*0x101ee40d*/
v4 = v3[5]; /*0x101ee40f*/
if ( v4 < 0 ) /*0x101ee414*/
return -24; /*0x101ee414*/
v5 = v3[6]; /*0x101ee416*/
if ( v5 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x101ee427*/
return -24; /*0x101ee462*/
*(_WORD *)(a3 + 2956) = (v4 & 0x7F) + ((v5 & 0x7F) << 7); /*0x101ee43d*/
*a1 = 24; /*0x101ee446*/
a1[1] = 0; /*0x101ee44c*/
a1[2] = 0; /*0x101ee44f*/
a1[3] = *(unsigned __int16 *)(a3 + 2956); /*0x101ee459*/
a1[4] = 0; /*0x101ee45c*/
return 0; /*0x101ee437*/
}
