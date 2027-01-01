// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020AB20
// address: 0x1020ab20
// end: 0x1020abd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020AB20()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_1078DA78; /*0x1020ab20*/
v1 = dword_1078DA7C; /*0x1020ab26*/
if ( dword_1078DA78 < (unsigned int)dword_1078DA7C ) /*0x1020ab2d*/
{
if ( byte_1078DA84 == 0 ) /*0x1020ab3b*/
{
sub_10206520(a1: 0); /*0x1020ab3f*/
v1 = dword_1078DA7C; /*0x1020ab44*/
v0 = dword_1078DA78; /*0x1020ab49*/
}
v2 = v1 - v0; /*0x1020ab52*/
if ( v2 > 0 ) /*0x1020ab56*/
{
do /*0x1020abcc*/
{
if ( (unsigned __int8)byte_1078DA8D >= 0x64u || (unsigned int)dword_1078E3FC >= 0x64 ) /*0x1020ab6e*/
break; /*0x1020ab6e*/
dword_1078DA80 = v0 + 1; /*0x1020ab76*/
if ( v2 < 2 /*0x1020aba7*/
|| (v3 = *(unsigned __int8 *)(dword_1078DA74 + v0 + 1) + (*(unsigned __int8 *)(dword_1078DA74 + v0) << 8)) < 0xB0A1
|| v3 > 0xC8FE
|| sub_10206870() != 0 )
{
v4 = sub_10206730(); /*0x1020aba9*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x1020abbb*/
break; /*0x1020abbb*/
}
v0 = dword_1078DA78; /*0x1020abc2*/
v2 = dword_1078DA7C - dword_1078DA78; /*0x1020abc8*/
}
while ( dword_1078DA7C - dword_1078DA78 > 0 ); /*0x1020abcc*/
}
}
return 0; /*0x1020abd1*/
}
