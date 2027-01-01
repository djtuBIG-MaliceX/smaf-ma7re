// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017EEC0
// address: 0x1017eec0
// end: 0x1017ef9c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017EEC0@<eax>(_DWORD *a1@<eax>, int a2@<ebx>, _DWORD *a3@<edi>)
{
_BYTE *v3; // ecx
int v4; // esi
int v5; // ebp
char v6; // cl
char v7; // cl
int v9; // esi

v3 = (_BYTE *)*a1; /*0x1017eec0*/
v4 = 0; /*0x1017eec7*/
if ( *(_BYTE *)(*a1 + 2) == 121 ) /*0x1017eecc*/
{
if ( v3[3] == 6 && v3[4] == 127 && (unsigned int)(v5 = a1[1]) >= 8 ) /*0x1017eee8*/
{
v6 = v3[5]; /*0x1017eeea*/
if ( v6 == 0 ) /*0x1017eef2*/
return sub_10117200(a1: *(_DWORD *)(a2 + 4), a2: a3, a3: a1); /*0x1017ef5b*/
if ( v6 == 3 ) /*0x1017eef7*/
{
v9 = sub_1017E5B0(a1: a2); /*0x1017ef3b*/
sub_102572E0(); /*0x1017ef44*/
return v9; /*0x1017ef4d*/
}
v4 = -24; /*0x1017eefc*/
if ( v6 == 16 && v5 == 8 ) /*0x1017ef0a*/
{
a3[1] = 0; /*0x1017ef12*/
a3[2] = 0; /*0x1017ef15*/
*a3 = 37; /*0x1017ef18*/
v7 = *(_BYTE *)(*a1 + 6); /*0x1017ef22*/
a3[4] = 0; /*0x1017ef25*/
a3[3] = v7 & 0x7F; /*0x1017ef2f*/
return 0; /*0x1017ef32*/
}
}
else if ( v3[3] == 8 && v3[4] == 127 && a1[1] >= 8u ) /*0x1017ef71*/
{
if ( v3[5] != 33 ) /*0x1017ef77*/
return -24; /*0x1017ef82*/
v4 = sub_1017E5F0(a1, a2); /*0x1017ef89*/
sub_102572E0(); /*0x1017ef92*/
}
}
return v4; /*0x1017ef2a*/
}
