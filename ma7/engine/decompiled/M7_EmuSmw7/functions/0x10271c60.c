// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271C60
// address: 0x10271c60
// end: 0x10271dd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10271C60(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10796718 != 1 ) /*0x10271c67*/
return -1; /*0x10271c6c*/
if ( a1 == nullptr || a2 == 0 ) /*0x10271c84*/
return -2; /*0x10271dcb*/
if ( dword_10796724 == 0 ) /*0x10271c90*/
return 0; /*0x10271c97*/
v3 = byte_1079673D; /*0x10271c98*/
if ( byte_1079673D != 0 && (unsigned __int8)byte_107973D8 <= (unsigned __int8)byte_1079673D ) /*0x10271ca9*/
{
if ( byte_107973D8 == byte_1079673D ) /*0x10271cab*/
{
++byte_107973D8; /*0x10271cba*/
if ( dword_107973EC == 0 ) /*0x10271cc0*/
dword_107973EC = 1; /*0x10271cc2*/
LABEL_12:
dword_107973F4 = dword_10796728; /*0x10271ccc*/
return sub_10270CB0(a1: a2, a2: a1); /*0x10271ce0*/
}
}
else
{
if ( dword_1079672C <= (unsigned int)dword_10796728 ) /*0x10271ced*/
return 0; /*0x10271ced*/
byte_107973D4 = 7; /*0x10271cf1*/
byte_107973D6 = 7; /*0x10271cf6*/
dword_10796740 = 0; /*0x10271d00*/
byte_1079673D = 0; /*0x10271d06*/
byte_1079673C = 0; /*0x10271d0c*/
byte_10796738 = 4; /*0x10271d12*/
byte_107973CA = 1; /*0x10271d19*/
byte_107973CB = 1; /*0x10271d20*/
byte_107973C8 = 0; /*0x10271d27*/
dword_107973CC = 0; /*0x10271d2d*/
byte_107973D5 = 0; /*0x10271d33*/
byte_107973D7 = 0; /*0x10271d39*/
dword_107973D0 = (int)&unk_10796748; /*0x10271d3f*/
byte_107973D8 = 0; /*0x10271d44*/
dword_107973DC = 0; /*0x10271d4a*/
dword_107973E0 = 0; /*0x10271d50*/
word_107973E4 = 0; /*0x10271d56*/
byte_107973E6 = 0; /*0x10271d5d*/
dword_107973E8 = 0; /*0x10271d63*/
dword_107973F0 = 0; /*0x10271d69*/
sub_10270E10(a1: (int)&unk_10796748); /*0x10271d6f*/
sub_10271BA0(); /*0x10271d74*/
v3 = byte_1079673D; /*0x10271d79*/
}
if ( v3 == 0 || (unsigned __int8)byte_107973D8 >= v3 || (result = sub_10270D00(a1, a2)) == 0 ) /*0x10271d91*/
{
++byte_107973D8; /*0x10271da2*/
if ( dword_107973EC == 0 ) /*0x10271da8*/
dword_107973EC = 1; /*0x10271daa*/
goto LABEL_12; /*0x10271daa*/
}
return result; /*0x10271c6c*/
}
