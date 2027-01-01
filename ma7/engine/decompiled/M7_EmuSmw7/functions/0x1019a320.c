// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019A320
// address: 0x1019a320
// end: 0x1019a3d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019A320()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_107857A0; /*0x1019a320*/
v1 = dword_107857A4; /*0x1019a326*/
if ( dword_107857A0 < (unsigned int)dword_107857A4 ) /*0x1019a32d*/
{
if ( byte_107857AC == 0 ) /*0x1019a33b*/
{
sub_10195D20(a1: 0); /*0x1019a33f*/
v1 = dword_107857A4; /*0x1019a344*/
v0 = dword_107857A0; /*0x1019a349*/
}
v2 = v1 - v0; /*0x1019a352*/
if ( v2 > 0 ) /*0x1019a356*/
{
do /*0x1019a3cc*/
{
if ( (unsigned __int8)byte_107857B5 >= 0x64u || (unsigned int)dword_10786124 >= 0x64 ) /*0x1019a36e*/
break; /*0x1019a36e*/
dword_107857A8 = v0 + 1; /*0x1019a376*/
if ( v2 < 2 /*0x1019a3a7*/
|| (v3 = *(unsigned __int8 *)(dword_1078579C + v0 + 1) + (*(unsigned __int8 *)(dword_1078579C + v0) << 8)) < 0xB0A1
|| v3 > 0xC8FE
|| sub_10196070() != 0 )
{
v4 = sub_10195F30(); /*0x1019a3a9*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x1019a3bb*/
break; /*0x1019a3bb*/
}
v0 = dword_107857A0; /*0x1019a3c2*/
v2 = dword_107857A4 - dword_107857A0; /*0x1019a3c8*/
}
while ( dword_107857A4 - dword_107857A0 > 0 ); /*0x1019a3cc*/
}
}
return 0; /*0x1019a3d1*/
}
