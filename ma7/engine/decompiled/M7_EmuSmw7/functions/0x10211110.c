// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211110
// address: 0x10211110
// end: 0x102111bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10211110()
{
char v1; // bl
int v2; // esi
int v3; // ecx

if ( byte_10A75364 != 2 ) /*0x10211117*/
return -1; /*0x10211119*/
sub_101CC7A0(); /*0x10211120*/
v1 = byte_10A75367 & sub_1021E9D0(a1: 21); /*0x10211136*/
if ( v1 != 0 ) /*0x10211138*/
{
v2 = 0; /*0x10211149*/
sub_100DF850(); /*0x1021114b*/
if ( (v1 & 0x10) != 0 ) /*0x10211156*/
{
sub_100DF850(); /*0x1021115c*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0x84 ) /*0x1021116d*/
{
sub_10210EC0(); /*0x1021116f*/
v2 = 119; /*0x10211174*/
}
}
else if ( (v1 & 1) != 0 ) /*0x1021117e*/
{
sub_10210F00(); /*0x10211180*/
v2 = 0; /*0x10211185*/
}
else if ( (v1 & 2) != 0 ) /*0x1021118c*/
{
sub_10211000(); /*0x1021118e*/
v2 = 0; /*0x10211193*/
}
else if ( (v1 & 8) != 0 ) /*0x1021119a*/
{
sub_10211030(); /*0x1021119c*/
v2 = 120; /*0x102111a1*/
}
if ( (v1 & 4) != 0 ) /*0x102111a9*/
{
sub_10211060(a1: v3); /*0x102111ab*/
v2 = 0; /*0x102111b0*/
}
sub_101CC770(); /*0x102111b2*/
return v2; /*0x102111b7*/
}
else
{
sub_101CC770(); /*0x1021113a*/
return -1; /*0x1021113f*/
}
}
