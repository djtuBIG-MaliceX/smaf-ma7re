// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102711D0
// address: 0x102711d0
// end: 0x1027134f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102711D0(int a1)
{
int v2; // esi
int v3; // eax

if ( dword_107973D0 == 0 || (unsigned __int8)byte_1079673D >= 0x64u ) /*0x102711e3*/
return -1; /*0x102711e8*/
if ( byte_1079673C == -1 ) /*0x102711f0*/
return -1; /*0x102711f7*/
if ( byte_107973C9 == 0 ) /*0x10271200*/
goto LABEL_11; /*0x10271200*/
if ( *(_DWORD *)dword_107973D0 == 0 ) /*0x10271206*/
{
v2 = (unsigned __int16)word_1073D83E[5 * *(unsigned __int8 *)(dword_107973D0 + 12)]; /*0x1027120f*/
goto LABEL_12; /*0x10271217*/
}
if ( *(_DWORD *)dword_107973D0 == 1 ) /*0x1027121c*/
v2 = *(_DWORD *)(dword_107973D0 + 16); /*0x1027121e*/
else
LABEL_11:
v2 = 160; /*0x10271223*/
LABEL_12:
if ( dword_10796740 > (unsigned int)(0x7FFFFFFF - v2) ) /*0x10271236*/
return -1; /*0x10271238*/
dword_107973D0 = (int)&unk_10796748 + 32 * (unsigned __int8)byte_1079673D; /*0x10271248*/
sub_10270E10(a1: dword_107973D0); /*0x1027124d*/
*(_BYTE *)(dword_107973D0 + 5) = a1 == 3; /*0x10271261*/
v3 = v2 + word_1079673E; /*0x10271271*/
if ( v3 < dword_1079671C ) /*0x10271275*/
v3 = dword_1079671C; /*0x10271277*/
*(_DWORD *)(dword_107973D0 + 8) = v3; /*0x1027127f*/
*(_DWORD *)dword_107973D0 = 1; /*0x10271288*/
*(_DWORD *)(dword_107973D0 + 16) = v2; /*0x10271293*/
*(_DWORD *)(dword_107973D0 + 28) = dword_10796730; /*0x102712a2*/
*(_BYTE *)(dword_107973D0 + 20) = byte_107973D4; /*0x102712b0*/
*(_BYTE *)(dword_107973D0 + 21) = byte_107973D5; /*0x102712be*/
*(_BYTE *)(dword_107973D0 + 22) = byte_107973D6; /*0x102712cd*/
*(_BYTE *)(dword_107973D0 + 23) = byte_107973D7; /*0x102712db*/
*(_BYTE *)(dword_107973D0 + 24) = byte_107973CA; /*0x102712e9*/
*(_BYTE *)(dword_107973D0 + 25) = byte_107973CB; /*0x102712f8*/
byte_107973D4 = 7; /*0x10271309*/
byte_107973D6 = 7; /*0x1027130e*/
dword_10796740 += v2; /*0x1027131e*/
byte_107973D5 = 0; /*0x10271323*/
byte_107973D7 = 0; /*0x1027132a*/
byte_107973CA = 1; /*0x10271331*/
byte_107973CB = 1; /*0x10271338*/
++byte_1079673D; /*0x1027133f*/
++byte_1079673C; /*0x10271345*/
return 0; /*0x102711e8*/
}
