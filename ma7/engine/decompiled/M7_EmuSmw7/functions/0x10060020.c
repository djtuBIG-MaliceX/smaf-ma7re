// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060020
// address: 0x10060020
// end: 0x10060130
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10060020(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x10060020*/
if ( a1 <= 11 ) /*0x10060027*/
{
if ( a1 < 0 ) /*0x10060032*/
v1 = 0; /*0x10060034*/
}
else
{
v1 = 11; /*0x10060029*/
}
byte_1076CF2A = v1; /*0x10060045*/
if ( dword_1076CF18 < (unsigned int)dword_1076CF1C ) /*0x1006004a*/
{
if ( dword_1076CF1C > (unsigned int)(dword_1076CF18 + 1) && *(_BYTE *)(dword_1076CF14 + dword_1076CF18) == 0xA3 ) /*0x1006005e*/
{
if ( *(_BYTE *)(dword_1076CF14 + dword_1076CF18 + 1) == 0xA3 ) /*0x10060065*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1006006f*/
byte_1076CF2A = v1 + 1; /*0x10060073*/
dword_1076CF18 += 2; /*0x10060080*/
v2 = dword_1076D89C + 2; /*0x10060086*/
LABEL_18:
dword_1076D89C = v2; /*0x100600ae*/
}
}
else if ( *(_BYTE *)(dword_1076CF14 + dword_1076CF18) == 35 ) /*0x1006008f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10060099*/
byte_1076CF2A = v1 + 1; /*0x1006009d*/
++dword_1076CF18; /*0x100600a7*/
v2 = dword_1076D89C + 1; /*0x100600ad*/
goto LABEL_18; /*0x100600ad*/
}
}
v3 = sub_1005FF50(a1: 1u); /*0x100600b4*/
if ( v3 > 0 && v3 < 4 ) /*0x100600c6*/
byte_1076CF2B = v3; /*0x100600c8*/
v4 = (unsigned __int8)byte_1076CF2A + 12 * ((unsigned __int8)byte_1076CF2B + 3); /*0x100600e1*/
if ( (unsigned int)v4 > 0x7F ) /*0x100600e7*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x10060103*/
if ( v4 >= 0 ) /*0x10060107*/
byte_1076CF29 = v4; /*0x10060127*/
else
byte_1076CF29 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1006011f*/
return 0; /*0x10060126*/
}
