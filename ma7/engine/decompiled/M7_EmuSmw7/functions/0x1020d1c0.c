// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020D1C0
// address: 0x1020d1c0
// end: 0x1020d272
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020D1C0()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_1078E458; /*0x1020d1c0*/
v1 = dword_1078E45C; /*0x1020d1c6*/
if ( dword_1078E458 < (unsigned int)dword_1078E45C ) /*0x1020d1cd*/
{
if ( byte_1078E464 == 0 ) /*0x1020d1db*/
{
sub_1020CB70(a1: 0); /*0x1020d1df*/
v1 = dword_1078E45C; /*0x1020d1e4*/
v0 = dword_1078E458; /*0x1020d1e9*/
}
v2 = v1 - v0; /*0x1020d1f2*/
if ( v2 > 0 ) /*0x1020d1f6*/
{
do /*0x1020d26c*/
{
if ( (unsigned __int8)byte_1078E46D >= 0x64u || (unsigned int)dword_1078F0FC >= 0x64 ) /*0x1020d20e*/
break; /*0x1020d20e*/
dword_1078E460 = v0 + 1; /*0x1020d216*/
if ( v2 < 2 /*0x1020d247*/
|| (v3 = *(unsigned __int8 *)(dword_1078E454 + v0 + 1) + (*(unsigned __int8 *)(dword_1078E454 + v0) << 8)) < 0x829F
|| v3 > 0x82F1
|| sub_1020CFF0() != 0 )
{
v4 = sub_1020CDA0(); /*0x1020d249*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x1020d25b*/
break; /*0x1020d25b*/
}
v0 = dword_1078E458; /*0x1020d262*/
v2 = dword_1078E45C - dword_1078E458; /*0x1020d268*/
}
while ( dword_1078E45C - dword_1078E458 > 0 ); /*0x1020d26c*/
}
}
return 0; /*0x1020d271*/
}
