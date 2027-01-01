// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DC60
// address: 0x1005dc60
// end: 0x1005dd33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005DC60(int a1)
{
int v1; // eax
int v2; // eax
int v3; // ecx

v1 = a1; /*0x1005dc60*/
if ( a1 <= 11 ) /*0x1005dc67*/
{
if ( a1 < 0 ) /*0x1005dc72*/
v1 = 0; /*0x1005dc74*/
}
else
{
v1 = 11; /*0x1005dc69*/
}
byte_1076C3DA = v1; /*0x1005dc82*/
if ( dword_1076C3C8 < (unsigned int)dword_1076C3CC && *(_BYTE *)(dword_1076C3C4 + dword_1076C3C8) == 35 ) /*0x1005dc93*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1005dc9d*/
byte_1076C3DA = v1 + 1; /*0x1005dca1*/
++dword_1076C3C8; /*0x1005dcad*/
++dword_1076CED8; /*0x1005dcb3*/
}
v2 = sub_1005DBD0(a1: 1u); /*0x1005dcba*/
if ( v2 > 0 && v2 < 4 ) /*0x1005dcc9*/
byte_1076C3DB = v2; /*0x1005dccb*/
v3 = (unsigned __int8)byte_1076C3DA + 12 * ((unsigned __int8)byte_1076C3DB + 3); /*0x1005dce4*/
if ( (unsigned int)v3 > 0x7F ) /*0x1005dcea*/
v3 += -12 - 12 * ((v3 - 128) / 0xCu); /*0x1005dd06*/
if ( v3 >= 0 ) /*0x1005dd0a*/
byte_1076C3D9 = v3; /*0x1005dd2a*/
else
byte_1076C3D9 = v3 + 12 * ((-1 - v3) / 0xCu) + 12; /*0x1005dd22*/
return 0; /*0x1005dd29*/
}
