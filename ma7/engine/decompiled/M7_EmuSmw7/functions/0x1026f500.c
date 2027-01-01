// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026F500
// address: 0x1026f500
// end: 0x1026f5b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026F500()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_10795D48; /*0x1026f500*/
v1 = dword_10795D4C; /*0x1026f506*/
if ( dword_10795D48 < (unsigned int)dword_10795D4C ) /*0x1026f50d*/
{
if ( byte_10795D54 == 0 ) /*0x1026f51b*/
{
sub_1026AF00(a1: 0); /*0x1026f51f*/
v1 = dword_10795D4C; /*0x1026f524*/
v0 = dword_10795D48; /*0x1026f529*/
}
v2 = v1 - v0; /*0x1026f532*/
if ( v2 > 0 ) /*0x1026f536*/
{
do /*0x1026f5ac*/
{
if ( (unsigned __int8)byte_10795D5D >= 0x64u || (unsigned int)dword_107966CC >= 0x64 ) /*0x1026f54e*/
break; /*0x1026f54e*/
dword_10795D50 = v0 + 1; /*0x1026f556*/
if ( v2 < 2 /*0x1026f587*/
|| (v3 = *(unsigned __int8 *)(dword_10795D44 + v0 + 1) + (*(unsigned __int8 *)(dword_10795D44 + v0) << 8)) < 0xB0A1
|| v3 > 0xC8FE
|| sub_1026B250() != 0 )
{
v4 = sub_1026B110(); /*0x1026f589*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x1026f59b*/
break; /*0x1026f59b*/
}
v0 = dword_10795D48; /*0x1026f5a2*/
v2 = dword_10795D4C - dword_10795D48; /*0x1026f5a8*/
}
while ( dword_10795D4C - dword_10795D48 > 0 ); /*0x1026f5ac*/
}
}
return 0; /*0x1026f5b1*/
}
