// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FF50
// address: 0x1005ff50
// end: 0x1006001e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005FF50(unsigned int a1)
{
int result; // eax
int v2; // ebp
unsigned int v3; // edx
int v4; // ecx
unsigned __int8 v5; // bl
int v6; // ebx
unsigned __int8 v7; // bl

result = 0; /*0x1005ff57*/
v2 = 0; /*0x1005ff59*/
if ( a1 == 0 ) /*0x1005ff5e*/
return result; /*0x1005ff5e*/
v3 = dword_1076CF18; /*0x1005ff70*/
while ( 1 ) /*0x1005ff82*/
{
v4 = 10; /*0x1005ff82*/
if ( v3 >= dword_1076CF1C ) /*0x1005ff87*/
break; /*0x1005ff87*/
if ( dword_1076CF1C - v3 >= 2 && *(_BYTE *)(dword_1076CF14 + v3) == 0xA3 ) /*0x1005ff9a*/
{
v5 = *(_BYTE *)(dword_1076CF14 + v3 + 1); /*0x1005ff9c*/
if ( v5 >= 0xB0u && v5 <= 0xB9u ) /*0x1005ffa8*/
{
v4 = v5 - 176; /*0x1005ffb3*/
v3 += 2; /*0x1005ffb9*/
v6 = dword_1076D89C + 2; /*0x1005ffbc*/
LABEL_12:
dword_1076CF18 = v3; /*0x1005ffdc*/
dword_1076D89C = v6; /*0x1005ffe2*/
}
}
else
{
v7 = *(_BYTE *)(dword_1076CF14 + v3); /*0x1005ffc1*/
if ( v7 >= 0x30u && v7 <= 0x39u ) /*0x1005ffcc*/
{
v4 = v7 - 48; /*0x1005ffd7*/
++v3; /*0x1005ffda*/
v6 = dword_1076D89C + 1; /*0x1005ffdb*/
goto LABEL_12; /*0x1005ffdb*/
}
}
if ( v2 != 0 ) /*0x1005ffea*/
{
if ( v4 == 10 ) /*0x1005fff8*/
return result; /*0x1005fff8*/
result = v4 + 10 * result; /*0x1005fffd*/
}
else
{
if ( v4 == 10 ) /*0x1005ffef*/
return -1; /*0x1005ffef*/
result = v4; /*0x1005fff1*/
}
if ( ++v2 >= a1 ) /*0x10060007*/
return result; /*0x10060007*/
}
if ( v2 != 0 ) /*0x10060014*/
return result; /*0x10060014*/
return -1; /*0x1006000d*/
}
