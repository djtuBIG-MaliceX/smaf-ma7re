// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271BA0
// address: 0x10271ba0
// end: 0x10271c52
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10271BA0()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_10796728; /*0x10271ba0*/
v1 = dword_1079672C; /*0x10271ba6*/
if ( dword_10796728 < (unsigned int)dword_1079672C ) /*0x10271bad*/
{
if ( byte_10796734 == 0 ) /*0x10271bbb*/
{
sub_10271550(a1: 0); /*0x10271bbf*/
v1 = dword_1079672C; /*0x10271bc4*/
v0 = dword_10796728; /*0x10271bc9*/
}
v2 = v1 - v0; /*0x10271bd2*/
if ( v2 > 0 ) /*0x10271bd6*/
{
do /*0x10271c4c*/
{
if ( (unsigned __int8)byte_1079673D >= 0x64u || (unsigned int)dword_107973CC >= 0x64 ) /*0x10271bee*/
break; /*0x10271bee*/
dword_10796730 = v0 + 1; /*0x10271bf6*/
if ( v2 < 2 /*0x10271c27*/
|| (v3 = *(unsigned __int8 *)(dword_10796724 + v0 + 1) + (*(unsigned __int8 *)(dword_10796724 + v0) << 8)) < 0x829F
|| v3 > 0x82F1
|| sub_102719D0() != 0 )
{
v4 = sub_10271780(); /*0x10271c29*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x10271c3b*/
break; /*0x10271c3b*/
}
v0 = dword_10796728; /*0x10271c42*/
v2 = dword_1079672C - dword_10796728; /*0x10271c48*/
}
while ( dword_1079672C - dword_10796728 > 0 ); /*0x10271c4c*/
}
}
return 0; /*0x10271c51*/
}
