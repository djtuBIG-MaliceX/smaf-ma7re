// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10133160
// address: 0x10133160
// end: 0x10133212
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10133160()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_1077D4C8; /*0x10133160*/
v1 = dword_1077D4CC; /*0x10133166*/
if ( dword_1077D4C8 < (unsigned int)dword_1077D4CC ) /*0x1013316d*/
{
if ( byte_1077D4D4 == 0 ) /*0x1013317b*/
{
sub_1012EB60(a1: 0); /*0x1013317f*/
v1 = dword_1077D4CC; /*0x10133184*/
v0 = dword_1077D4C8; /*0x10133189*/
}
v2 = v1 - v0; /*0x10133192*/
if ( v2 > 0 ) /*0x10133196*/
{
do /*0x1013320c*/
{
if ( (unsigned __int8)byte_1077D4DD >= 0x64u || (unsigned int)dword_1077DE4C >= 0x64 ) /*0x101331ae*/
break; /*0x101331ae*/
dword_1077D4D0 = v0 + 1; /*0x101331b6*/
if ( v2 < 2 /*0x101331e7*/
|| (v3 = *(unsigned __int8 *)(dword_1077D4C4 + v0 + 1) + (*(unsigned __int8 *)(dword_1077D4C4 + v0) << 8)) < 0xB0A1
|| v3 > 0xC8FE
|| sub_1012EEB0() != 0 )
{
v4 = sub_1012ED70(); /*0x101331e9*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x101331fb*/
break; /*0x101331fb*/
}
v0 = dword_1077D4C8; /*0x10133202*/
v2 = dword_1077D4CC - dword_1077D4C8; /*0x10133208*/
}
while ( dword_1077D4CC - dword_1077D4C8 > 0 ); /*0x1013320c*/
}
}
return 0; /*0x10133211*/
}
