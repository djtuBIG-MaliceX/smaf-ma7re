// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203DA0
// address: 0x10203da0
// end: 0x10203e73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10203DA0(int a1)
{
if ( (unsigned __int8)byte_1078CF3C >= 0x64u ) /*0x10203da7*/
return -1; /*0x10203da9*/
dword_1078DA44 = (int)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C; /*0x10203dba*/
sub_10203A50(a1: dword_1078DA44); /*0x10203dbf*/
*(_BYTE *)(dword_1078DA44 + 5) = a1 == 3; /*0x10203dd2*/
*(_DWORD *)dword_1078DA44 = 1; /*0x10203de0*/
*(_DWORD *)(dword_1078DA44 + 24) = dword_1078CF30; /*0x10203ded*/
*(_BYTE *)(dword_1078DA44 + 17) = byte_1078DA48; /*0x10203dfb*/
*(_BYTE *)(dword_1078DA44 + 18) = byte_1078DA49; /*0x10203e09*/
*(_BYTE *)(dword_1078DA44 + 19) = byte_1078DA4A; /*0x10203e17*/
*(_BYTE *)(dword_1078DA44 + 20) = byte_1078DA4B; /*0x10203e25*/
*(_BYTE *)(dword_1078DA44 + 21) = byte_1078DA36; /*0x10203e33*/
*(_BYTE *)(dword_1078DA44 + 22) = byte_1078DA37; /*0x10203e41*/
byte_1078DA49 = 0; /*0x10203e46*/
byte_1078DA4B = 0; /*0x10203e4b*/
++byte_1078CF3C; /*0x10203e50*/
byte_1078DA48 = 7; /*0x10203e56*/
byte_1078DA4A = 6; /*0x10203e5d*/
byte_1078DA36 = 1; /*0x10203e64*/
byte_1078DA37 = 1; /*0x10203e6a*/
return 0; /*0x10203dae*/
}
