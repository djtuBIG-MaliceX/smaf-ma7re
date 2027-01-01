// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C7D0
// address: 0x1019c7d0
// end: 0x1019c99c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019C7D0()
{
unsigned int v0; // esi
unsigned int v1; // edi
signed int v2; // eax
signed int v3; // ebx
unsigned int v4; // eax
int v6; // ecx
int v7; // eax
int v8; // eax

v0 = dword_10786180; /*0x1019c7d7*/
v1 = dword_10786184 - dword_10786180; /*0x1019c7e4*/
v2 = sub_1019C6B0(a1: (unsigned __int8 *)(dword_10786180 + dword_1078617C), a2: dword_10786184 - dword_10786180); /*0x1019c7e8*/
v3 = v2; /*0x1019c7ed*/
if ( v2 != -1 && v2 < 165 ) /*0x1019c7fe*/
{
v4 = (unsigned __int8)byte_105A6C40[10 * v2]; /*0x1019c80a*/
if ( v4 <= v1 && v0 <= 0x7FFFFFFF - v4 ) /*0x1019c826*/
{
dword_10786180 = v4 + v0; /*0x1019c839*/
dword_10786E24 += v4; /*0x1019c83f*/
if ( (unsigned __int8)byte_10786195 >= 0x64u ) /*0x1019c845*/
return 0; /*0x1019c994*/
dword_10786E28 = (int)&unk_107861A0 + 32 * (unsigned __int8)byte_10786195; /*0x1019c856*/
sub_1019BC10(a1: dword_10786E28); /*0x1019c85b*/
if ( byte_10786E21 == 1 ) /*0x1019c869*/
v6 = (unsigned __int16)word_105A6C3E[5 * v3]; /*0x1019c86b*/
else
v6 = 160; /*0x1019c874*/
v7 = v6 + word_10786196; /*0x1019c880*/
if ( v7 < dword_10786174 ) /*0x1019c88a*/
v7 = dword_10786174; /*0x1019c88c*/
*(_DWORD *)(dword_10786E28 + 8) = v7; /*0x1019c894*/
v8 = *(_DWORD *)(dword_10786E28 + 8); /*0x1019c89d*/
if ( dword_10786198 <= (unsigned int)(0x7FFFFFFF - v8) ) /*0x1019c8af*/
{
dword_10786198 += v8; /*0x1019c8be*/
*(_BYTE *)(dword_10786E28 + 5) = byte_10786191; /*0x1019c8c4*/
*(_BYTE *)(dword_10786E28 + 4) = byte_1078619C; /*0x1019c8d2*/
*(_BYTE *)(dword_10786E28 + 12) = v3; /*0x1019c8db*/
*(_DWORD *)(dword_10786E28 + 28) = dword_10786188; /*0x1019c8e9*/
*(_BYTE *)(dword_10786E28 + 20) = byte_10786E2C; /*0x1019c8f7*/
*(_BYTE *)(dword_10786E28 + 21) = byte_10786E2D; /*0x1019c905*/
*(_BYTE *)(dword_10786E28 + 22) = byte_10786E2E; /*0x1019c913*/
*(_BYTE *)(dword_10786E28 + 23) = byte_10786E2F; /*0x1019c921*/
*(_BYTE *)(dword_10786E28 + 24) = byte_10786E22; /*0x1019c92f*/
*(_BYTE *)(dword_10786E28 + 25) = byte_10786E23; /*0x1019c93d*/
byte_10786E22 = 1; /*0x1019c944*/
byte_10786E23 = 1; /*0x1019c94a*/
byte_10786E2C = 7; /*0x1019c956*/
byte_10786E2E = 7; /*0x1019c95c*/
byte_10786E2D = 0; /*0x1019c968*/
byte_10786E2F = 0; /*0x1019c96d*/
++byte_10786195; /*0x1019c97d*/
++byte_10786194; /*0x1019c983*/
++byte_10786E20; /*0x1019c989*/
return 0; /*0x1019c989*/
}
}
return -1; /*0x1019c81c*/
}
return -1; /*0x1019c816*/
}
