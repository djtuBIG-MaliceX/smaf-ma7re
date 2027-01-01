// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100479A0
// address: 0x100479a0
// end: 0x10047a09
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100479A0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ebx>, int a3@<edi>)
{
_BYTE *v3; // esi
char v4; // dl
char v5; // cl

v3 = (_BYTE *)*a2; /*0x100479a1*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100479a7*/
return -24; /*0x100479a7*/
if ( v3[3] != 4 ) /*0x100479ad*/
return -24; /*0x100479ad*/
v4 = v3[5]; /*0x100479af*/
if ( v4 < 0 ) /*0x100479b4*/
return -24; /*0x100479b4*/
v5 = v3[6]; /*0x100479b6*/
if ( v5 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x100479c7*/
return -24; /*0x10047a02*/
*(_WORD *)(a3 + 2828) = (v4 & 0x7F) + ((v5 & 0x7F) << 7); /*0x100479dd*/
*a1 = 24; /*0x100479e6*/
a1[1] = 0; /*0x100479ec*/
a1[2] = 0; /*0x100479ef*/
a1[3] = *(unsigned __int16 *)(a3 + 2828); /*0x100479f9*/
a1[4] = 0; /*0x100479fc*/
return 0; /*0x100479d7*/
}
