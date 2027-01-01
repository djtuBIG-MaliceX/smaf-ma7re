// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10064C40
// address: 0x10064c40
// end: 0x10064cf2
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10064C40()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_1076CF18; /*0x10064c40*/
v1 = dword_1076CF1C; /*0x10064c46*/
if ( dword_1076CF18 < (unsigned int)dword_1076CF1C ) /*0x10064c4d*/
{
if ( byte_1076CF24 == 0 ) /*0x10064c5b*/
{
sub_10060640(a1: 0); /*0x10064c5f*/
v1 = dword_1076CF1C; /*0x10064c64*/
v0 = dword_1076CF18; /*0x10064c69*/
}
v2 = v1 - v0; /*0x10064c72*/
if ( v2 > 0 ) /*0x10064c76*/
{
do /*0x10064cec*/
{
if ( (unsigned __int8)byte_1076CF2D >= 0x64u || (unsigned int)dword_1076D89C >= 0x64 ) /*0x10064c8e*/
break; /*0x10064c8e*/
dword_1076CF20 = v0 + 1; /*0x10064c96*/
if ( v2 < 2 /*0x10064cc7*/
|| (v3 = *(unsigned __int8 *)(dword_1076CF14 + v0 + 1) + (*(unsigned __int8 *)(dword_1076CF14 + v0) << 8)) < 0xB0A1
|| v3 > 0xC8FE
|| sub_10060990() != 0 )
{
v4 = sub_10060850(); /*0x10064cc9*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x10064cdb*/
break; /*0x10064cdb*/
}
v0 = dword_1076CF18; /*0x10064ce2*/
v2 = dword_1076CF1C - dword_1076CF18; /*0x10064ce8*/
}
while ( dword_1076CF1C - dword_1076CF18 > 0 ); /*0x10064cec*/
}
}
return 0; /*0x10064cf1*/
}
