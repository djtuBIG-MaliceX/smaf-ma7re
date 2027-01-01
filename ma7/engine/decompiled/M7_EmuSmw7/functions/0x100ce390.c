// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE390
// address: 0x100ce390
// end: 0x100ce442
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CE390()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_10775BD0; /*0x100ce390*/
v1 = dword_10775BD4; /*0x100ce396*/
if ( dword_10775BD0 < (unsigned int)dword_10775BD4 ) /*0x100ce39d*/
{
if ( byte_10775BDC == 0 ) /*0x100ce3ab*/
{
sub_100CDD40(a1: 0); /*0x100ce3af*/
v1 = dword_10775BD4; /*0x100ce3b4*/
v0 = dword_10775BD0; /*0x100ce3b9*/
}
v2 = v1 - v0; /*0x100ce3c2*/
if ( v2 > 0 ) /*0x100ce3c6*/
{
do /*0x100ce43c*/
{
if ( (unsigned __int8)byte_10775BE5 >= 0x64u || (unsigned int)dword_10776874 >= 0x64 ) /*0x100ce3de*/
break; /*0x100ce3de*/
dword_10775BD8 = v0 + 1; /*0x100ce3e6*/
if ( v2 < 2 /*0x100ce417*/
|| (v3 = *(unsigned __int8 *)(dword_10775BCC + v0 + 1) + (*(unsigned __int8 *)(dword_10775BCC + v0) << 8)) < 0x829F
|| v3 > 0x82F1
|| sub_100CE1C0() != 0 )
{
v4 = sub_100CDF70(); /*0x100ce419*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x100ce42b*/
break; /*0x100ce42b*/
}
v0 = dword_10775BD0; /*0x100ce432*/
v2 = dword_10775BD4 - dword_10775BD0; /*0x100ce438*/
}
while ( dword_10775BD4 - dword_10775BD0 > 0 ); /*0x100ce43c*/
}
}
return 0; /*0x100ce441*/
}
