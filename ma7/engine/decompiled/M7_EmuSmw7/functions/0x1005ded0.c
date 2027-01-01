// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DED0
// address: 0x1005ded0
// end: 0x1005dfa3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005DED0(int a1)
{
if ( (unsigned __int8)byte_1076C3DC >= 0x64u ) /*0x1005ded7*/
return -1; /*0x1005ded9*/
dword_1076CEE4 = (int)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC; /*0x1005deea*/
sub_1005DB80(a1: dword_1076CEE4); /*0x1005deef*/
*(_BYTE *)(dword_1076CEE4 + 5) = a1 == 3; /*0x1005df02*/
*(_DWORD *)dword_1076CEE4 = 1; /*0x1005df10*/
*(_DWORD *)(dword_1076CEE4 + 24) = dword_1076C3D0; /*0x1005df1d*/
*(_BYTE *)(dword_1076CEE4 + 17) = byte_1076CEE8; /*0x1005df2b*/
*(_BYTE *)(dword_1076CEE4 + 18) = byte_1076CEE9; /*0x1005df39*/
*(_BYTE *)(dword_1076CEE4 + 19) = byte_1076CEEA; /*0x1005df47*/
*(_BYTE *)(dword_1076CEE4 + 20) = byte_1076CEEB; /*0x1005df55*/
*(_BYTE *)(dword_1076CEE4 + 21) = byte_1076CED6; /*0x1005df63*/
*(_BYTE *)(dword_1076CEE4 + 22) = byte_1076CED7; /*0x1005df71*/
byte_1076CEE9 = 0; /*0x1005df76*/
byte_1076CEEB = 0; /*0x1005df7b*/
++byte_1076C3DC; /*0x1005df80*/
byte_1076CEE8 = 7; /*0x1005df86*/
byte_1076CEEA = 6; /*0x1005df8d*/
byte_1076CED6 = 1; /*0x1005df94*/
byte_1076CED7 = 1; /*0x1005df9a*/
return 0; /*0x1005dede*/
}
