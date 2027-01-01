// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100312A0
// address: 0x100312a0
// end: 0x100312e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100312A0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x100312a0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100312a6*/
return -1; /*0x100312a6*/
if ( v3[3] != 4 ) /*0x100312ac*/
return -1; /*0x100312ac*/
v4 = v3[6]; /*0x100312ae*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x100312bf*/
return -1; /*0x100312e5*/
a1[3] = v4 & 0x7F; /*0x100312c4*/
a1[1] = 0; /*0x100312c9*/
a1[2] = 0; /*0x100312cc*/
a1[4] = 0; /*0x100312cf*/
*a1 = 23; /*0x100312d6*/
*(_DWORD *)(a3 + 8) = a1[3]; /*0x100312df*/
return 0; /*0x100312e4*/
}
