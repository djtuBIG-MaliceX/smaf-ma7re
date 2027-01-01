// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100670F0
// address: 0x100670f0
// end: 0x100672bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100670F0()
{
unsigned int v0; // esi
unsigned int v1; // edi
signed int v2; // eax
signed int v3; // ebx
unsigned int v4; // eax
int v6; // ecx
int v7; // eax
int v8; // eax

v0 = dword_1076D8F8; /*0x100670f7*/
v1 = dword_1076D8FC - dword_1076D8F8; /*0x10067104*/
v2 = sub_10066FD0(a1: (unsigned __int8 *)(dword_1076D8F8 + dword_1076D8F4), a2: dword_1076D8FC - dword_1076D8F8); /*0x10067108*/
v3 = v2; /*0x1006710d*/
if ( v2 != -1 && v2 < 165 ) /*0x1006711e*/
{
v4 = (unsigned __int8)byte_103408E8[10 * v2]; /*0x1006712a*/
if ( v4 <= v1 && v0 <= 0x7FFFFFFF - v4 ) /*0x10067146*/
{
dword_1076D8F8 = v4 + v0; /*0x10067159*/
dword_1076E59C += v4; /*0x1006715f*/
if ( (unsigned __int8)byte_1076D90D >= 0x64u ) /*0x10067165*/
return 0; /*0x100672b4*/
dword_1076E5A0 = (int)&unk_1076D918 + 32 * (unsigned __int8)byte_1076D90D; /*0x10067176*/
sub_10066530(a1: dword_1076E5A0); /*0x1006717b*/
if ( byte_1076E599 == 1 ) /*0x10067189*/
v6 = (unsigned __int16)word_103408E6[5 * v3]; /*0x1006718b*/
else
v6 = 160; /*0x10067194*/
v7 = v6 + word_1076D90E; /*0x100671a0*/
if ( v7 < dword_1076D8EC ) /*0x100671aa*/
v7 = dword_1076D8EC; /*0x100671ac*/
*(_DWORD *)(dword_1076E5A0 + 8) = v7; /*0x100671b4*/
v8 = *(_DWORD *)(dword_1076E5A0 + 8); /*0x100671bd*/
if ( dword_1076D910 <= (unsigned int)(0x7FFFFFFF - v8) ) /*0x100671cf*/
{
dword_1076D910 += v8; /*0x100671de*/
*(_BYTE *)(dword_1076E5A0 + 5) = byte_1076D909; /*0x100671e4*/
*(_BYTE *)(dword_1076E5A0 + 4) = byte_1076D914; /*0x100671f2*/
*(_BYTE *)(dword_1076E5A0 + 12) = v3; /*0x100671fb*/
*(_DWORD *)(dword_1076E5A0 + 28) = dword_1076D900; /*0x10067209*/
*(_BYTE *)(dword_1076E5A0 + 20) = byte_1076E5A4; /*0x10067217*/
*(_BYTE *)(dword_1076E5A0 + 21) = byte_1076E5A5; /*0x10067225*/
*(_BYTE *)(dword_1076E5A0 + 22) = byte_1076E5A6; /*0x10067233*/
*(_BYTE *)(dword_1076E5A0 + 23) = byte_1076E5A7; /*0x10067241*/
*(_BYTE *)(dword_1076E5A0 + 24) = byte_1076E59A; /*0x1006724f*/
*(_BYTE *)(dword_1076E5A0 + 25) = byte_1076E59B; /*0x1006725d*/
byte_1076E59A = 1; /*0x10067264*/
byte_1076E59B = 1; /*0x1006726a*/
byte_1076E5A4 = 7; /*0x10067276*/
byte_1076E5A6 = 7; /*0x1006727c*/
byte_1076E5A5 = 0; /*0x10067288*/
byte_1076E5A7 = 0; /*0x1006728d*/
++byte_1076D90D; /*0x1006729d*/
++byte_1076D90C; /*0x100672a3*/
++byte_1076E598; /*0x100672a9*/
return 0; /*0x100672a9*/
}
}
return -1; /*0x1006713c*/
}
return -1; /*0x10067136*/
}
