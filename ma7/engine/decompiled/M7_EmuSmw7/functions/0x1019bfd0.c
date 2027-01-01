// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BFD0
// address: 0x1019bfd0
// end: 0x1019c14f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019BFD0(int a1)
{
int v2; // esi
int v3; // eax

if ( dword_10786E28 == 0 || (unsigned __int8)byte_10786195 >= 0x64u ) /*0x1019bfe3*/
return -1; /*0x1019bfe8*/
if ( byte_10786194 == -1 ) /*0x1019bff0*/
return -1; /*0x1019bff7*/
if ( byte_10786E21 == 0 ) /*0x1019c000*/
goto LABEL_11; /*0x1019c000*/
if ( *(_DWORD *)dword_10786E28 == 0 ) /*0x1019c006*/
{
v2 = (unsigned __int16)word_105A6C3E[5 * *(unsigned __int8 *)(dword_10786E28 + 12)]; /*0x1019c00f*/
goto LABEL_12; /*0x1019c017*/
}
if ( *(_DWORD *)dword_10786E28 == 1 ) /*0x1019c01c*/
v2 = *(_DWORD *)(dword_10786E28 + 16); /*0x1019c01e*/
else
LABEL_11:
v2 = 160; /*0x1019c023*/
LABEL_12:
if ( dword_10786198 > (unsigned int)(0x7FFFFFFF - v2) ) /*0x1019c036*/
return -1; /*0x1019c038*/
dword_10786E28 = (int)&unk_107861A0 + 32 * (unsigned __int8)byte_10786195; /*0x1019c048*/
sub_1019BC10(a1: dword_10786E28); /*0x1019c04d*/
*(_BYTE *)(dword_10786E28 + 5) = a1 == 3; /*0x1019c061*/
v3 = v2 + word_10786196; /*0x1019c071*/
if ( v3 < dword_10786174 ) /*0x1019c075*/
v3 = dword_10786174; /*0x1019c077*/
*(_DWORD *)(dword_10786E28 + 8) = v3; /*0x1019c07f*/
*(_DWORD *)dword_10786E28 = 1; /*0x1019c088*/
*(_DWORD *)(dword_10786E28 + 16) = v2; /*0x1019c093*/
*(_DWORD *)(dword_10786E28 + 28) = dword_10786188; /*0x1019c0a2*/
*(_BYTE *)(dword_10786E28 + 20) = byte_10786E2C; /*0x1019c0b0*/
*(_BYTE *)(dword_10786E28 + 21) = byte_10786E2D; /*0x1019c0be*/
*(_BYTE *)(dword_10786E28 + 22) = byte_10786E2E; /*0x1019c0cd*/
*(_BYTE *)(dword_10786E28 + 23) = byte_10786E2F; /*0x1019c0db*/
*(_BYTE *)(dword_10786E28 + 24) = byte_10786E22; /*0x1019c0e9*/
*(_BYTE *)(dword_10786E28 + 25) = byte_10786E23; /*0x1019c0f8*/
byte_10786E2C = 7; /*0x1019c109*/
byte_10786E2E = 7; /*0x1019c10e*/
dword_10786198 += v2; /*0x1019c11e*/
byte_10786E2D = 0; /*0x1019c123*/
byte_10786E2F = 0; /*0x1019c12a*/
byte_10786E22 = 1; /*0x1019c131*/
byte_10786E23 = 1; /*0x1019c138*/
++byte_10786195; /*0x1019c13f*/
++byte_10786194; /*0x1019c145*/
return 0; /*0x1019bfe8*/
}
