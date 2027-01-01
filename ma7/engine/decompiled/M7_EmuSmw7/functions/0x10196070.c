// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10196070
// address: 0x10196070
// end: 0x1019626d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10196070()
{
unsigned int v0; // eax
unsigned int v1; // edx
unsigned int v2; // esi
int v4; // ecx
int v5; // eax
int v6; // eax

if ( (unsigned int)(dword_107857A4 - dword_107857A0) < 2 ) /*0x10196080*/
return -1; /*0x10196080*/
v0 = *(unsigned __int8 *)(dword_1078579C + dword_107857A0); /*0x1019608c*/
v1 = *(unsigned __int8 *)(dword_1078579C + dword_107857A0 + 1); /*0x10196095*/
if ( v0 < 0xB0 || v0 > 0xC8 || v1 < 0xA1 || *(unsigned __int8 *)(dword_1078579C + dword_107857A0 + 1) == 255 ) /*0x101960bd*/
return -1; /*0x10196269*/
v2 = 94 * v0 + v1 - 16705; /*0x101960c7*/
if ( v2 > 0x92E || (unsigned int)dword_107857A0 > 0x7FFFFFFD ) /*0x101960e0*/
return -1; /*0x101960e2*/
dword_107857A0 += 2; /*0x101960fa*/
dword_10786124 += 2; /*0x10196100*/
if ( (unsigned __int8)byte_107857B5 >= 0x64u ) /*0x10196106*/
return 0; /*0x10196108*/
dword_10786128 = (int)&dword_107857C0[6 * (unsigned __int8)byte_107857B5]; /*0x10196119*/
sub_101955E0(a1: dword_10786128); /*0x1019611e*/
*(_BYTE *)(dword_10786128 + 5) = byte_107857B1; /*0x1019612f*/
*(_BYTE *)(dword_10786128 + 4) = byte_107857BC; /*0x1019613d*/
if ( byte_10786121 != 1 || byte_105A48C8[3 * v2] == 21 || (v4 = 400, byte_105A48CA[3 * v2] == 1) ) /*0x10196161*/
v4 = 260; /*0x10196163*/
v5 = v4 + word_107857B6; /*0x1019616f*/
if ( v5 < dword_10785794 ) /*0x10196179*/
v5 = dword_10785794; /*0x1019617b*/
*(_DWORD *)(dword_10786128 + 8) = v5; /*0x10196183*/
v6 = *(_DWORD *)(dword_10786128 + 8); /*0x1019618c*/
if ( dword_107857B8 > (unsigned int)(0x7FFFFFFF - v6) ) /*0x101961a0*/
return -1; /*0x101961a4*/
dword_107857B8 += v6; /*0x101961a9*/
*(_WORD *)(dword_10786128 + 12) = v2; /*0x101961af*/
*(_DWORD *)(dword_10786128 + 20) = dword_107857A8; /*0x101961be*/
*(_BYTE *)(dword_10786128 + 14) = byte_1078612C; /*0x101961cc*/
*(_BYTE *)(dword_10786128 + 15) = byte_1078612D; /*0x101961da*/
*(_BYTE *)(dword_10786128 + 16) = byte_1078612E; /*0x101961e8*/
*(_BYTE *)(dword_10786128 + 17) = byte_1078612F; /*0x101961f6*/
*(_BYTE *)(dword_10786128 + 18) = byte_10786122; /*0x10196204*/
*(_BYTE *)(dword_10786128 + 19) = byte_10786123; /*0x10196212*/
byte_10786122 = 1; /*0x1019621d*/
byte_10786123 = 1; /*0x10196223*/
byte_1078612C = 7; /*0x1019622f*/
byte_1078612E = 7; /*0x10196234*/
++byte_10786120; /*0x10196246*/
byte_1078612D = 0; /*0x1019624b*/
byte_1078612F = 0; /*0x10196252*/
++byte_107857B5; /*0x10196259*/
++byte_107857B4; /*0x1019625f*/
return 0; /*0x101960e6*/
}
