// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006DF40
// address: 0x1006df40
// end: 0x1006e07a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006DF40(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
unsigned __int8 *v3; // ecx
unsigned int v4; // esi
int v5; // eax
int v6; // eax
unsigned int v7; // eax
int result; // eax

v3 = a1; /*0x1006df40*/
v4 = a2; /*0x1006df48*/
dword_1095A3CC = (int)&dword_1095A3B0; /*0x1006df52*/
dword_1095A3B0 = 0; /*0x1006df5c*/
dword_1095A3B4 = 0; /*0x1006df62*/
dword_1095A3B8 = 0; /*0x1006df68*/
dword_1095A3BC = 0; /*0x1006df6e*/
dword_1095A3C0 = 0; /*0x1006df74*/
dword_1095A3C4 = 0; /*0x1006df7a*/
byte_1095A3C8 = 0; /*0x1006df80*/
if ( a2 >= 0x80 ) /*0x1006df86*/
{
BYTE2(v5) = 0; /*0x1006df8d*/
BYTE1(v5) = a1[a2 - 127]; /*0x1006df8f*/
LOBYTE(v5) = a1[a2 - 126]; /*0x1006df96*/
if ( ((a1[a2 - 128] << 16) | v5 & 0xFFFFFF) == 0x544147 ) /*0x1006dfa6*/
v4 = a2 - 128; /*0x1006dfa8*/
}
BYTE2(v6) = 0; /*0x1006dfb1*/
BYTE1(v6) = a1[1]; /*0x1006dfb3*/
LOBYTE(v6) = a1[2]; /*0x1006dfb9*/
if ( ((*a1 << 16) | v6 & 0xFFFFFF) == 0x494433 ) /*0x1006dfc8*/
{
v7 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x1006dff9*/
if ( v7 > v4 ) /*0x1006dffe*/
return -3; /*0x1006e007*/
v3 = &a1[v7]; /*0x1006e008*/
v4 -= v7; /*0x1006e00a*/
}
else
{
v7 = 0; /*0x1006e00e*/
}
dword_1095A3B0 = v7; /*0x1006e010*/
result = sub_1006DBE0(a1: v4, a2: v3); /*0x1006e017*/
if ( result == 0 ) /*0x1006e01e*/
{
if ( (unsigned int)dword_1095A3BC > 0x7A120 ) /*0x1006e02a*/
{
return -4; /*0x1006e072*/
}
else
{
a3[2] = dword_1095A3B0; /*0x1006e036*/
a3[3] = dword_1095A3B4; /*0x1006e03f*/
a3[4] = dword_1095A3B8; /*0x1006e048*/
a3[5] = dword_1095A3B8; /*0x1006e051*/
a3[6] = dword_1095A3BC; /*0x1006e05a*/
a3[7] = dword_1095A3C0; /*0x1006e063*/
a3[8] = dword_1095A3C4; /*0x1006e06d*/
}
}
return result; /*0x1006e000*/
}
