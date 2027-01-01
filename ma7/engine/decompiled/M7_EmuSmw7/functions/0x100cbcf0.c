// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CBCF0
// address: 0x100cbcf0
// end: 0x100cbda2
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CBCF0()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_107751F0; /*0x100cbcf0*/
v1 = dword_107751F4; /*0x100cbcf6*/
if ( dword_107751F0 < (unsigned int)dword_107751F4 ) /*0x100cbcfd*/
{
if ( byte_107751FC == 0 ) /*0x100cbd0b*/
{
sub_100C76F0(a1: 0); /*0x100cbd0f*/
v1 = dword_107751F4; /*0x100cbd14*/
v0 = dword_107751F0; /*0x100cbd19*/
}
v2 = v1 - v0; /*0x100cbd22*/
if ( v2 > 0 ) /*0x100cbd26*/
{
do /*0x100cbd9c*/
{
if ( (unsigned __int8)byte_10775205 >= 0x64u || (unsigned int)dword_10775B74 >= 0x64 ) /*0x100cbd3e*/
break; /*0x100cbd3e*/
dword_107751F8 = v0 + 1; /*0x100cbd46*/
if ( v2 < 2 /*0x100cbd77*/
|| (v3 = *(unsigned __int8 *)(dword_107751EC + v0 + 1) + (*(unsigned __int8 *)(dword_107751EC + v0) << 8)) < 0xB0A1
|| v3 > 0xC8FE
|| sub_100C7A40() != 0 )
{
v4 = sub_100C7900(); /*0x100cbd79*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x100cbd8b*/
break; /*0x100cbd8b*/
}
v0 = dword_107751F0; /*0x100cbd92*/
v2 = dword_107751F4 - dword_107751F0; /*0x100cbd98*/
}
while ( dword_107751F4 - dword_107751F0 > 0 ); /*0x100cbd9c*/
}
}
return 0; /*0x100cbda1*/
}
