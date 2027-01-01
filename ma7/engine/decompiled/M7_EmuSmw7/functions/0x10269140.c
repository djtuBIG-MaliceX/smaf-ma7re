// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10269140
// address: 0x10269140
// end: 0x102692b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10269140(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_107951E8 != 1 ) /*0x10269147*/
return -1; /*0x1026914c*/
if ( a1 == nullptr || a2 == 0 ) /*0x10269164*/
return -2; /*0x102692a7*/
if ( dword_107951F4 == 0 ) /*0x10269170*/
return 0; /*0x10269177*/
v3 = byte_1079520C; /*0x10269178*/
if ( byte_1079520C != 0 && (unsigned __int8)byte_10795D1C <= (unsigned __int8)byte_1079520C ) /*0x10269189*/
{
if ( byte_10795D1C == byte_1079520C ) /*0x1026918b*/
{
++byte_10795D1C; /*0x1026919a*/
if ( dword_10795D2C == 0 ) /*0x102691a0*/
dword_10795D2C = 1; /*0x102691a2*/
LABEL_12:
dword_10795D34 = dword_107951F8; /*0x102691ac*/
return sub_102682D0(a1: a2, a2: a1); /*0x102691c0*/
}
}
else
{
if ( dword_107951FC <= (unsigned int)dword_107951F8 ) /*0x102691cd*/
return 0; /*0x102691cd*/
byte_10795208 = 4; /*0x102691d4*/
byte_1079520C = 0; /*0x102691db*/
byte_10795D04 = 0; /*0x102691e1*/
byte_10795D06 = 1; /*0x102691e7*/
byte_10795D07 = 1; /*0x102691ee*/
dword_10795D08 = 0; /*0x102691f5*/
byte_10795D0C = 0; /*0x102691fb*/
dword_10795D10 = 0; /*0x10269201*/
byte_10795D18 = 7; /*0x10269207*/
byte_10795D19 = 0; /*0x1026920e*/
byte_10795D1A = 6; /*0x10269214*/
byte_10795D1B = 0; /*0x1026921b*/
dword_10795D14 = (int)&unk_10795214; /*0x10269221*/
byte_10795D1C = 0; /*0x10269226*/
dword_10795D20 = 0; /*0x1026922c*/
word_10795D24 = 0; /*0x10269232*/
byte_10795D26 = 0; /*0x10269239*/
dword_10795D28 = 0; /*0x1026923f*/
dword_10795D30 = 0; /*0x10269245*/
sub_10268430(a1: (int)&unk_10795214); /*0x1026924b*/
sub_10269080(); /*0x10269250*/
v3 = byte_1079520C; /*0x10269255*/
}
if ( v3 == 0 || (unsigned __int8)byte_10795D1C >= v3 || (result = sub_10268320(a1, a2)) == 0 ) /*0x1026926d*/
{
++byte_10795D1C; /*0x1026927e*/
if ( dword_10795D2C == 0 ) /*0x10269284*/
dword_10795D2C = 1; /*0x10269286*/
goto LABEL_12; /*0x10269286*/
}
return result; /*0x1026914c*/
}
