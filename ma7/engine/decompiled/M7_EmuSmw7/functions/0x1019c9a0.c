// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C9A0
// address: 0x1019c9a0
// end: 0x1019ca52
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019C9A0()
{
int v0; // ecx
int v1; // eax
int v2; // eax
unsigned int v3; // eax
int v4; // eax

v0 = dword_10786180; /*0x1019c9a0*/
v1 = dword_10786184; /*0x1019c9a6*/
if ( dword_10786180 < (unsigned int)dword_10786184 ) /*0x1019c9ad*/
{
if ( byte_1078618C == 0 ) /*0x1019c9bb*/
{
sub_1019C350(a1: 0); /*0x1019c9bf*/
v1 = dword_10786184; /*0x1019c9c4*/
v0 = dword_10786180; /*0x1019c9c9*/
}
v2 = v1 - v0; /*0x1019c9d2*/
if ( v2 > 0 ) /*0x1019c9d6*/
{
do /*0x1019ca4c*/
{
if ( (unsigned __int8)byte_10786195 >= 0x64u || (unsigned int)dword_10786E24 >= 0x64 ) /*0x1019c9ee*/
break; /*0x1019c9ee*/
dword_10786188 = v0 + 1; /*0x1019c9f6*/
if ( v2 < 2 /*0x1019ca27*/
|| (v3 = *(unsigned __int8 *)(dword_1078617C + v0 + 1) + (*(unsigned __int8 *)(dword_1078617C + v0) << 8)) < 0x829F
|| v3 > 0x82F1
|| sub_1019C7D0() != 0 )
{
v4 = sub_1019C580(); /*0x1019ca29*/
if ( v4 == 10 || v4 == 12 || v4 == 14 ) /*0x1019ca3b*/
break; /*0x1019ca3b*/
}
v0 = dword_10786180; /*0x1019ca42*/
v2 = dword_10786184 - dword_10786180; /*0x1019ca48*/
}
while ( dword_10786184 - dword_10786180 > 0 ); /*0x1019ca4c*/
}
}
return 0; /*0x1019ca51*/
}
