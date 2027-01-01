// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117B50
// address: 0x10117b50
// end: 0x10117c2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117B50@<eax>(_DWORD *a1@<eax>, int a2@<ebx>, _DWORD *a3@<edi>)
{
_BYTE *v3; // ecx
int v4; // esi
int v5; // ebp
char v6; // cl
char v7; // cl
int v9; // esi

v3 = (_BYTE *)*a1; /*0x10117b50*/
v4 = 0; /*0x10117b57*/
if ( *(_BYTE *)(*a1 + 2) == 121 ) /*0x10117b5c*/
{
if ( v3[3] == 6 && v3[4] == 127 && (unsigned int)(v5 = a1[1]) >= 8 ) /*0x10117b78*/
{
v6 = v3[5]; /*0x10117b7a*/
if ( v6 == 0 ) /*0x10117b82*/
return sub_10117200(a1: *(_DWORD *)(a2 + 4), a2: a3, a3: a1); /*0x10117beb*/
if ( v6 == 3 ) /*0x10117b87*/
{
v9 = sub_10117240(a1: a2); /*0x10117bcb*/
sub_102572E0(); /*0x10117bd4*/
return v9; /*0x10117bdd*/
}
v4 = -24; /*0x10117b8c*/
if ( v6 == 16 && v5 == 8 ) /*0x10117b9a*/
{
a3[1] = 0; /*0x10117ba2*/
a3[2] = 0; /*0x10117ba5*/
*a3 = 37; /*0x10117ba8*/
v7 = *(_BYTE *)(*a1 + 6); /*0x10117bb2*/
a3[4] = 0; /*0x10117bb5*/
a3[3] = v7 & 0x7F; /*0x10117bbf*/
return 0; /*0x10117bc2*/
}
}
else if ( v3[3] == 8 && v3[4] == 127 && a1[1] >= 8u ) /*0x10117c01*/
{
if ( v3[5] != 33 ) /*0x10117c07*/
return -24; /*0x10117c12*/
v4 = sub_10117280(a1, a2); /*0x10117c19*/
sub_102572E0(); /*0x10117c22*/
}
}
return v4; /*0x10117bba*/
}
