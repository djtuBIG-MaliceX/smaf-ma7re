// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100672C0
// address: 0x100672c0
// end: 0x10067372
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100672C0()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_1076D8F8; /*0x100672c0*/
v1 = dword_1076D8FC; /*0x100672c6*/
if ( dword_1076D8F8 < (unsigned int)dword_1076D8FC ) /*0x100672cd*/
{
if ( byte_1076D904 == 0 ) /*0x100672db*/
{
sub_10066C70(a1: 0); /*0x100672df*/
v1 = dword_1076D8FC; /*0x100672e4*/
v0 = dword_1076D8F8; /*0x100672e9*/
}
v2 = v1 - v0; /*0x100672f2*/
if ( v2 > 0 ) /*0x100672f6*/
{
do /*0x1006736c*/
{
if ( (unsigned __int8)byte_1076D90D >= 0x64u || (unsigned int)dword_1076E59C >= 0x64 ) /*0x1006730e*/
break; /*0x1006730e*/
dword_1076D900 = v0 + 1; /*0x10067316*/
if ( v2 < 2 /*0x10067347*/
|| (v3 = *(unsigned __int8 *)(dword_1076D8F4 + v0 + 1) + (*(unsigned __int8 *)(dword_1076D8F4 + v0) << 8)) < 0x829F
|| v3 > 0x82F1
|| sub_100670F0() != 0 )
{
v4 = sub_10066EA0(); /*0x10067349*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x1006735b*/
break; /*0x1006735b*/
}
v0 = dword_1076D8F8; /*0x10067362*/
v2 = dword_1076D8FC - dword_1076D8F8; /*0x10067368*/
}
while ( dword_1076D8FC - dword_1076D8F8 > 0 ); /*0x1006736c*/
}
}
return 0; /*0x10067371*/
}
