// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135860
// address: 0x10135860
// end: 0x10135912
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10135860()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_1077DEA8; /*0x10135860*/
v1 = dword_1077DEAC; /*0x10135866*/
if ( dword_1077DEA8 < (unsigned int)dword_1077DEAC ) /*0x1013586d*/
{
if ( byte_1077DEB4 == 0 ) /*0x1013587b*/
{
sub_10135210(a1: 0); /*0x1013587f*/
v1 = dword_1077DEAC; /*0x10135884*/
v0 = dword_1077DEA8; /*0x10135889*/
}
v2 = v1 - v0; /*0x10135892*/
if ( v2 > 0 ) /*0x10135896*/
{
do /*0x1013590c*/
{
if ( (unsigned __int8)byte_1077DEBD >= 0x64u || (unsigned int)dword_1077EB4C >= 0x64 ) /*0x101358ae*/
break; /*0x101358ae*/
dword_1077DEB0 = v0 + 1; /*0x101358b6*/
if ( v2 < 2 /*0x101358e7*/
|| (v3 = *(unsigned __int8 *)(dword_1077DEA4 + v0 + 1) + (*(unsigned __int8 *)(dword_1077DEA4 + v0) << 8)) < 0x829F
|| v3 > 0x82F1
|| sub_10135690() != 0 )
{
v4 = sub_10135440(); /*0x101358e9*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x101358fb*/
break; /*0x101358fb*/
}
v0 = dword_1077DEA8; /*0x10135902*/
v2 = dword_1077DEAC - dword_1077DEA8; /*0x10135908*/
}
while ( dword_1077DEAC - dword_1077DEA8 > 0 ); /*0x1013590c*/
}
}
return 0; /*0x10135911*/
}
