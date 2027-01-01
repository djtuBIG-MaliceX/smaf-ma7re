// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4DA0
// address: 0x100d4da0
// end: 0x100d4eda
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D4DA0(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
unsigned __int8 *v3; // ecx
unsigned int v4; // esi
int v5; // eax
int v6; // eax
unsigned int v7; // eax
int result; // eax

v3 = a1; /*0x100d4da0*/
v4 = a2; /*0x100d4da8*/
dword_1099A634 = (int)&dword_1099A618; /*0x100d4db2*/
dword_1099A618 = 0; /*0x100d4dbc*/
dword_1099A61C = 0; /*0x100d4dc2*/
dword_1099A620 = 0; /*0x100d4dc8*/
dword_1099A624 = 0; /*0x100d4dce*/
dword_1099A628 = 0; /*0x100d4dd4*/
dword_1099A62C = 0; /*0x100d4dda*/
byte_1099A630 = 0; /*0x100d4de0*/
if ( a2 >= 0x80 ) /*0x100d4de6*/
{
BYTE2(v5) = 0; /*0x100d4ded*/
BYTE1(v5) = a1[a2 - 127]; /*0x100d4def*/
LOBYTE(v5) = a1[a2 - 126]; /*0x100d4df6*/
if ( ((a1[a2 - 128] << 16) | v5 & 0xFFFFFF) == 0x544147 ) /*0x100d4e06*/
v4 = a2 - 128; /*0x100d4e08*/
}
BYTE2(v6) = 0; /*0x100d4e11*/
BYTE1(v6) = a1[1]; /*0x100d4e13*/
LOBYTE(v6) = a1[2]; /*0x100d4e19*/
if ( ((*a1 << 16) | v6 & 0xFFFFFF) == 0x494433 ) /*0x100d4e28*/
{
v7 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x100d4e59*/
if ( v7 > v4 ) /*0x100d4e5e*/
return -3; /*0x100d4e67*/
v3 = &a1[v7]; /*0x100d4e68*/
v4 -= v7; /*0x100d4e6a*/
}
else
{
v7 = 0; /*0x100d4e6e*/
}
dword_1099A618 = v7; /*0x100d4e70*/
result = sub_100D4A40(a1: v4, a2: v3); /*0x100d4e77*/
if ( result == 0 ) /*0x100d4e7e*/
{
if ( (unsigned int)dword_1099A624 > 0x7A120 ) /*0x100d4e8a*/
{
return -4; /*0x100d4ed2*/
}
else
{
a3[2] = dword_1099A618; /*0x100d4e96*/
a3[3] = dword_1099A61C; /*0x100d4e9f*/
a3[4] = dword_1099A620; /*0x100d4ea8*/
a3[5] = dword_1099A620; /*0x100d4eb1*/
a3[6] = dword_1099A624; /*0x100d4eba*/
a3[7] = dword_1099A628; /*0x100d4ec3*/
a3[8] = dword_1099A62C; /*0x100d4ecd*/
}
}
return result; /*0x100d4e60*/
}
