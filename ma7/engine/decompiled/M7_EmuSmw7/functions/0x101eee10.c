// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EEE10
// address: 0x101eee10
// end: 0x101eeeec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EEE10@<eax>(_DWORD *a1@<eax>, int a2@<ebx>, _DWORD *a3@<edi>)
{
_BYTE *v3; // ecx
int v4; // esi
int v5; // ebp
char v6; // cl
char v7; // cl
int v9; // esi

v3 = (_BYTE *)*a1; /*0x101eee10*/
v4 = 0; /*0x101eee17*/
if ( *(_BYTE *)(*a1 + 2) == 121 ) /*0x101eee1c*/
{
if ( v3[3] == 6 && v3[4] == 127 && (unsigned int)(v5 = a1[1]) >= 8 ) /*0x101eee38*/
{
v6 = v3[5]; /*0x101eee3a*/
if ( v6 == 0 ) /*0x101eee42*/
return sub_101EE4C0(a1: *(_DWORD *)(a2 + 4), a2: a3, a3: a1); /*0x101eeeab*/
if ( v6 == 3 ) /*0x101eee47*/
{
v9 = sub_101EE500(a1: a2); /*0x101eee8b*/
sub_102572E0(); /*0x101eee94*/
return v9; /*0x101eee9d*/
}
v4 = -24; /*0x101eee4c*/
if ( v6 == 16 && v5 == 8 ) /*0x101eee5a*/
{
a3[1] = 0; /*0x101eee62*/
a3[2] = 0; /*0x101eee65*/
*a3 = 37; /*0x101eee68*/
v7 = *(_BYTE *)(*a1 + 6); /*0x101eee72*/
a3[4] = 0; /*0x101eee75*/
a3[3] = v7 & 0x7F; /*0x101eee7f*/
return 0; /*0x101eee82*/
}
}
else if ( v3[3] == 8 && v3[4] == 127 && a1[1] >= 8u ) /*0x101eeec1*/
{
if ( v3[5] != 33 ) /*0x101eeec7*/
return -24; /*0x101eeed2*/
v4 = sub_101EE540(a1, a2); /*0x101eeed9*/
sub_102572E0(); /*0x101eeee2*/
}
}
return v4; /*0x101eee7a*/
}
