// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CFF0
// address: 0x1020cff0
// end: 0x1020d1bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020CFF0()
{
unsigned int v0; // esi
unsigned int v1; // edi
signed int v2; // eax
signed int v3; // ebx
unsigned int v4; // eax
int v6; // ecx
int v7; // eax
int v8; // eax

v0 = dword_1078E458; /*0x1020cff7*/
v1 = dword_1078E45C - dword_1078E458; /*0x1020d004*/
v2 = sub_1020CED0(a1: (unsigned __int8 *)(dword_1078E458 + dword_1078E454), a2: dword_1078E45C - dword_1078E458); /*0x1020d008*/
v3 = v2; /*0x1020d00d*/
if ( v2 != -1 && v2 < 165 ) /*0x1020d01e*/
{
v4 = (unsigned __int8)byte_10674C78[10 * v2]; /*0x1020d02a*/
if ( v4 <= v1 && v0 <= 0x7FFFFFFF - v4 ) /*0x1020d046*/
{
dword_1078E458 = v4 + v0; /*0x1020d059*/
dword_1078F0FC += v4; /*0x1020d05f*/
if ( (unsigned __int8)byte_1078E46D >= 0x64u ) /*0x1020d065*/
return 0; /*0x1020d1b4*/
dword_1078F100 = (int)&unk_1078E478 + 32 * (unsigned __int8)byte_1078E46D; /*0x1020d076*/
sub_1020C430(a1: dword_1078F100); /*0x1020d07b*/
if ( byte_1078F0F9 == 1 ) /*0x1020d089*/
v6 = (unsigned __int16)word_10674C76[5 * v3]; /*0x1020d08b*/
else
v6 = 160; /*0x1020d094*/
v7 = v6 + word_1078E46E; /*0x1020d0a0*/
if ( v7 < dword_1078E44C ) /*0x1020d0aa*/
v7 = dword_1078E44C; /*0x1020d0ac*/
*(_DWORD *)(dword_1078F100 + 8) = v7; /*0x1020d0b4*/
v8 = *(_DWORD *)(dword_1078F100 + 8); /*0x1020d0bd*/
if ( dword_1078E470 <= (unsigned int)(0x7FFFFFFF - v8) ) /*0x1020d0cf*/
{
dword_1078E470 += v8; /*0x1020d0de*/
*(_BYTE *)(dword_1078F100 + 5) = byte_1078E469; /*0x1020d0e4*/
*(_BYTE *)(dword_1078F100 + 4) = byte_1078E474; /*0x1020d0f2*/
*(_BYTE *)(dword_1078F100 + 12) = v3; /*0x1020d0fb*/
*(_DWORD *)(dword_1078F100 + 28) = dword_1078E460; /*0x1020d109*/
*(_BYTE *)(dword_1078F100 + 20) = byte_1078F104; /*0x1020d117*/
*(_BYTE *)(dword_1078F100 + 21) = byte_1078F105; /*0x1020d125*/
*(_BYTE *)(dword_1078F100 + 22) = byte_1078F106; /*0x1020d133*/
*(_BYTE *)(dword_1078F100 + 23) = byte_1078F107; /*0x1020d141*/
*(_BYTE *)(dword_1078F100 + 24) = byte_1078F0FA; /*0x1020d14f*/
*(_BYTE *)(dword_1078F100 + 25) = byte_1078F0FB; /*0x1020d15d*/
byte_1078F0FA = 1; /*0x1020d164*/
byte_1078F0FB = 1; /*0x1020d16a*/
byte_1078F104 = 7; /*0x1020d176*/
byte_1078F106 = 7; /*0x1020d17c*/
byte_1078F105 = 0; /*0x1020d188*/
byte_1078F107 = 0; /*0x1020d18d*/
++byte_1078E46D; /*0x1020d19d*/
++byte_1078E46C; /*0x1020d1a3*/
++byte_1078F0F8; /*0x1020d1a9*/
return 0; /*0x1020d1a9*/
}
}
return -1; /*0x1020d03c*/
}
return -1; /*0x1020d036*/
}
