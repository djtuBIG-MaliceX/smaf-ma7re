// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270F40
// address: 0x10270f40
// end: 0x10271050
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10270F40(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x10270f40*/
if ( a1 <= 11 ) /*0x10270f47*/
{
if ( a1 < 0 ) /*0x10270f52*/
v1 = 0; /*0x10270f54*/
}
else
{
v1 = 11; /*0x10270f49*/
}
byte_1079673A = v1; /*0x10270f64*/
if ( dword_10796728 < (unsigned int)dword_1079672C ) /*0x10270f69*/
{
if ( dword_1079672C > (unsigned int)(dword_10796728 + 1) && *(_BYTE *)(dword_10796724 + dword_10796728) == 0x81 ) /*0x10270f7e*/
{
if ( *(_BYTE *)(dword_10796724 + dword_10796728 + 1) == 0x94 ) /*0x10270f85*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10270f8f*/
byte_1079673A = v1 + 1; /*0x10270f93*/
dword_10796728 += 2; /*0x10270fa0*/
v2 = dword_107973CC + 2; /*0x10270fa6*/
LABEL_18:
dword_107973CC = v2; /*0x10270fce*/
}
}
else if ( *(_BYTE *)(dword_10796724 + dword_10796728) == 35 ) /*0x10270faf*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10270fb9*/
byte_1079673A = v1 + 1; /*0x10270fbd*/
++dword_10796728; /*0x10270fc7*/
v2 = dword_107973CC + 1; /*0x10270fcd*/
goto LABEL_18; /*0x10270fcd*/
}
}
v3 = sub_10270E60(a1: 1u); /*0x10270fd5*/
if ( v3 > 0 && v3 < 4 ) /*0x10270fe6*/
byte_1079673B = v3; /*0x10270fe8*/
v4 = (unsigned __int8)byte_1079673A + 12 * ((unsigned __int8)byte_1079673B + 3); /*0x10271001*/
if ( (unsigned int)v4 > 0x7F ) /*0x10271007*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x10271023*/
if ( v4 >= 0 ) /*0x10271027*/
byte_10796739 = v4; /*0x10271047*/
else
byte_10796739 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1027103f*/
return 0; /*0x10271046*/
}
