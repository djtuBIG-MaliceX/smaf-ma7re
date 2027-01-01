// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102544E0
// address: 0x102544e0
// end: 0x102545bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102544E0@<eax>(_DWORD *a1@<eax>, int a2@<ebx>, _DWORD *a3@<edi>)
{
_BYTE *v3; // ecx
int v4; // esi
int v5; // ebp
char v6; // cl
char v7; // cl
int v9; // esi

v3 = (_BYTE *)*a1; /*0x102544e0*/
v4 = 0; /*0x102544e7*/
if ( *(_BYTE *)(*a1 + 2) == 121 ) /*0x102544ec*/
{
if ( v3[3] == 6 && v3[4] == 127 && (unsigned int)(v5 = a1[1]) >= 8 ) /*0x10254508*/
{
v6 = v3[5]; /*0x1025450a*/
if ( v6 == 0 ) /*0x10254512*/
return sub_10117200(a1: *(_DWORD *)(a2 + 4), a2: a3, a3: a1); /*0x1025457b*/
if ( v6 == 3 ) /*0x10254517*/
{
v9 = sub_102579B0(a1: a2); /*0x1025455b*/
sub_102572E0(); /*0x10254564*/
return v9; /*0x1025456d*/
}
v4 = -24; /*0x1025451c*/
if ( v6 == 16 && v5 == 8 ) /*0x1025452a*/
{
a3[1] = 0; /*0x10254532*/
a3[2] = 0; /*0x10254535*/
*a3 = 37; /*0x10254538*/
v7 = *(_BYTE *)(*a1 + 6); /*0x10254542*/
a3[4] = 0; /*0x10254545*/
a3[3] = v7 & 0x7F; /*0x1025454f*/
return 0; /*0x10254552*/
}
}
else if ( v3[3] == 8 && v3[4] == 127 && a1[1] >= 8u ) /*0x10254591*/
{
if ( v3[5] != 33 ) /*0x10254597*/
return -24; /*0x102545a2*/
v4 = sub_10253C10(a1, a2); /*0x102545a9*/
sub_102572E0(); /*0x102545b2*/
}
}
return v4; /*0x1025454a*/
}
