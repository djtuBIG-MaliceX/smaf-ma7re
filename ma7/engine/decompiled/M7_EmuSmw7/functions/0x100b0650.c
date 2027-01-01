// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0650
// address: 0x100b0650
// end: 0x100b072c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B0650@<eax>(_DWORD *a1@<eax>, int a2@<ebx>, _DWORD *a3@<edi>)
{
_BYTE *v3; // ecx
int v4; // esi
int v5; // ebp
char v6; // cl
char v7; // cl
int v9; // esi

v3 = (_BYTE *)*a1; /*0x100b0650*/
v4 = 0; /*0x100b0657*/
if ( *(_BYTE *)(*a1 + 2) == 121 ) /*0x100b065c*/
{
if ( v3[3] == 6 && v3[4] == 127 && (unsigned int)(v5 = a1[1]) >= 8 ) /*0x100b0678*/
{
v6 = v3[5]; /*0x100b067a*/
if ( v6 == 0 ) /*0x100b0682*/
return sub_10117200(a1: a3, a2: *(_DWORD *)(a2 + 4)); /*0x100b06eb*/
if ( v6 == 3 ) /*0x100b0687*/
{
v9 = sub_100AFD40(a1: a2); /*0x100b06cb*/
sub_102572E0(); /*0x100b06d4*/
return v9; /*0x100b06dd*/
}
v4 = -24; /*0x100b068c*/
if ( v6 == 16 && v5 == 8 ) /*0x100b069a*/
{
a3[1] = 0; /*0x100b06a2*/
a3[2] = 0; /*0x100b06a5*/
*a3 = 37; /*0x100b06a8*/
v7 = *(_BYTE *)(*a1 + 6); /*0x100b06b2*/
a3[4] = 0; /*0x100b06b5*/
a3[3] = v7 & 0x7F; /*0x100b06bf*/
return 0; /*0x100b06c2*/
}
}
else if ( v3[3] == 8 && v3[4] == 127 && a1[1] >= 8u ) /*0x100b0701*/
{
if ( v3[5] != 33 ) /*0x100b0707*/
return -24; /*0x100b0712*/
v4 = sub_100AFD80(a1, a2); /*0x100b0719*/
sub_102572E0(); /*0x100b0722*/
}
}
return v4; /*0x100b06ba*/
}
