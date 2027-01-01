// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102719D0
// address: 0x102719d0
// end: 0x10271b9c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102719D0()
{
unsigned int v0; // esi
unsigned int v1; // edi
signed int v2; // eax
signed int v3; // ebx
unsigned int v4; // eax
int v6; // ecx
int v7; // eax
int v8; // eax

v0 = dword_10796728; /*0x102719d7*/
v1 = dword_1079672C - dword_10796728; /*0x102719e4*/
v2 = sub_102718B0(a1: (unsigned __int8 *)(dword_10796728 + dword_10796724), a2: dword_1079672C - dword_10796728); /*0x102719e8*/
v3 = v2; /*0x102719ed*/
if ( v2 != -1 && v2 < 165 ) /*0x102719fe*/
{
v4 = (unsigned __int8)byte_1073D840[10 * v2]; /*0x10271a0a*/
if ( v4 <= v1 && v0 <= 0x7FFFFFFF - v4 ) /*0x10271a26*/
{
dword_10796728 = v4 + v0; /*0x10271a39*/
dword_107973CC += v4; /*0x10271a3f*/
if ( (unsigned __int8)byte_1079673D >= 0x64u ) /*0x10271a45*/
return 0; /*0x10271b94*/
dword_107973D0 = (int)&unk_10796748 + 32 * (unsigned __int8)byte_1079673D; /*0x10271a56*/
sub_10270E10(a1: dword_107973D0); /*0x10271a5b*/
if ( byte_107973C9 == 1 ) /*0x10271a69*/
v6 = (unsigned __int16)word_1073D83E[5 * v3]; /*0x10271a6b*/
else
v6 = 160; /*0x10271a74*/
v7 = v6 + word_1079673E; /*0x10271a80*/
if ( v7 < dword_1079671C ) /*0x10271a8a*/
v7 = dword_1079671C; /*0x10271a8c*/
*(_DWORD *)(dword_107973D0 + 8) = v7; /*0x10271a94*/
v8 = *(_DWORD *)(dword_107973D0 + 8); /*0x10271a9d*/
if ( dword_10796740 <= (unsigned int)(0x7FFFFFFF - v8) ) /*0x10271aaf*/
{
dword_10796740 += v8; /*0x10271abe*/
*(_BYTE *)(dword_107973D0 + 5) = byte_10796739; /*0x10271ac4*/
*(_BYTE *)(dword_107973D0 + 4) = byte_10796744; /*0x10271ad2*/
*(_BYTE *)(dword_107973D0 + 12) = v3; /*0x10271adb*/
*(_DWORD *)(dword_107973D0 + 28) = dword_10796730; /*0x10271ae9*/
*(_BYTE *)(dword_107973D0 + 20) = byte_107973D4; /*0x10271af7*/
*(_BYTE *)(dword_107973D0 + 21) = byte_107973D5; /*0x10271b05*/
*(_BYTE *)(dword_107973D0 + 22) = byte_107973D6; /*0x10271b13*/
*(_BYTE *)(dword_107973D0 + 23) = byte_107973D7; /*0x10271b21*/
*(_BYTE *)(dword_107973D0 + 24) = byte_107973CA; /*0x10271b2f*/
*(_BYTE *)(dword_107973D0 + 25) = byte_107973CB; /*0x10271b3d*/
byte_107973CA = 1; /*0x10271b44*/
byte_107973CB = 1; /*0x10271b4a*/
byte_107973D4 = 7; /*0x10271b56*/
byte_107973D6 = 7; /*0x10271b5c*/
byte_107973D5 = 0; /*0x10271b68*/
byte_107973D7 = 0; /*0x10271b6d*/
++byte_1079673D; /*0x10271b7d*/
++byte_1079673C; /*0x10271b83*/
++byte_107973C8; /*0x10271b89*/
return 0; /*0x10271b89*/
}
}
return -1; /*0x10271a1c*/
}
return -1; /*0x10271a16*/
}
