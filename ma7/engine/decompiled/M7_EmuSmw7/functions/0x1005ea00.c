// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005EA00
// address: 0x1005ea00
// end: 0x1005ead2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005EA00(_BYTE *a1, int a2)
{
int result; // eax

if ( dword_1076C3B8 != 1 ) /*0x1005ea07*/
return -1; /*0x1005ea09*/
result = 0; /*0x1005ea11*/
if ( a1 == nullptr || a2 <= 0 ) /*0x1005ea21*/
return -2; /*0x1005eacc*/
if ( (unsigned int)a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 67 ) /*0x1005ea55*/
return -5; /*0x1005eac6*/
dword_1076C3C4 = (int)a1; /*0x1005ea57*/
dword_1076C3C8 = 4; /*0x1005ea5d*/
dword_1076C3CC = a2; /*0x1005ea67*/
byte_1076C3D4 = 1; /*0x1005ea6d*/
byte_1076C3D8 = 4; /*0x1005ea74*/
byte_1076C3D9 = 0; /*0x1005ea7b*/
byte_1076C3DA = 60; /*0x1005ea80*/
byte_1076C3DB = 2; /*0x1005ea87*/
byte_1076C3DC = 0; /*0x1005ea8e*/
word_1076C3DE = 0; /*0x1005ea93*/
byte_1076C3E0 = 89; /*0x1005ea99*/
byte_1076CED5 = 1; /*0x1005eaa0*/
dword_1076CED8 = 0; /*0x1005eaa7*/
byte_1076CEDC = 0; /*0x1005eaac*/
dword_1076CEE0 = 0; /*0x1005eab1*/
byte_1076CEEC = 0; /*0x1005eab6*/
dword_1076CEFC = 0; /*0x1005eabb*/
dword_1076CF04 = 0; /*0x1005eac0*/
return result; /*0x1005ea0c*/
}
