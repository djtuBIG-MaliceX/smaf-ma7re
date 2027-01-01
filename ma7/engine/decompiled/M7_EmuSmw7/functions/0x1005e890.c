// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E890
// address: 0x1005e890
// end: 0x1005ea00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005E890(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1076C3B8 != 1 ) /*0x1005e897*/
return -1; /*0x1005e89c*/
if ( a1 == 0 || a2 == 0 ) /*0x1005e8b4*/
return -2; /*0x1005e9f7*/
if ( dword_1076C3C4 == 0 ) /*0x1005e8c0*/
return 0; /*0x1005e8c7*/
v3 = byte_1076C3DC; /*0x1005e8c8*/
if ( byte_1076C3DC != 0 && (unsigned __int8)byte_1076CEEC <= (unsigned __int8)byte_1076C3DC ) /*0x1005e8d9*/
{
if ( byte_1076CEEC == byte_1076C3DC ) /*0x1005e8db*/
{
++byte_1076CEEC; /*0x1005e8ea*/
if ( dword_1076CEFC == 0 ) /*0x1005e8f0*/
dword_1076CEFC = 1; /*0x1005e8f2*/
LABEL_12:
dword_1076CF04 = dword_1076C3C8; /*0x1005e8fc*/
return sub_1005DA20(a1: a2, a2: a1); /*0x1005e910*/
}
}
else
{
if ( dword_1076C3CC <= (unsigned int)dword_1076C3C8 ) /*0x1005e91d*/
return 0; /*0x1005e91d*/
byte_1076C3D8 = 4; /*0x1005e924*/
byte_1076C3DC = 0; /*0x1005e92b*/
byte_1076CED4 = 0; /*0x1005e931*/
byte_1076CED6 = 1; /*0x1005e937*/
byte_1076CED7 = 1; /*0x1005e93e*/
dword_1076CED8 = 0; /*0x1005e945*/
byte_1076CEDC = 0; /*0x1005e94b*/
dword_1076CEE0 = 0; /*0x1005e951*/
byte_1076CEE8 = 7; /*0x1005e957*/
byte_1076CEE9 = 0; /*0x1005e95e*/
byte_1076CEEA = 6; /*0x1005e964*/
byte_1076CEEB = 0; /*0x1005e96b*/
dword_1076CEE4 = (int)&unk_1076C3E4; /*0x1005e971*/
byte_1076CEEC = 0; /*0x1005e976*/
dword_1076CEF0 = 0; /*0x1005e97c*/
word_1076CEF4 = 0; /*0x1005e982*/
byte_1076CEF6 = 0; /*0x1005e989*/
dword_1076CEF8 = 0; /*0x1005e98f*/
dword_1076CF00 = 0; /*0x1005e995*/
sub_1005DB80(a1: (int)&unk_1076C3E4); /*0x1005e99b*/
sub_1005E7D0(); /*0x1005e9a0*/
v3 = byte_1076C3DC; /*0x1005e9a5*/
}
if ( v3 == 0 || (unsigned __int8)byte_1076CEEC >= v3 || (result = sub_1005DA70(a1, a2)) == 0 ) /*0x1005e9bd*/
{
++byte_1076CEEC; /*0x1005e9ce*/
if ( dword_1076CEFC == 0 ) /*0x1005e9d4*/
dword_1076CEFC = 1; /*0x1005e9d6*/
goto LABEL_12; /*0x1005e9d6*/
}
return result; /*0x1005e89c*/
}
