// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026F740
// address: 0x1026f740
// end: 0x1026f7fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026F740(_BYTE *a1, unsigned int a2)
{
int result; // eax

if ( dword_10795D38 != 1 ) /*0x1026f747*/
return -1; /*0x1026f749*/
result = 0; /*0x1026f751*/
if ( a1 == nullptr || a2 == 0 ) /*0x1026f761*/
return -2; /*0x1026f7f7*/
if ( a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 75 ) /*0x1026f785*/
return -5; /*0x1026f7f1*/
dword_10795D44 = (int)a1; /*0x1026f787*/
dword_10795D4C = a2; /*0x1026f78d*/
dword_10795D48 = 4; /*0x1026f793*/
byte_10795D54 = 1; /*0x1026f79d*/
byte_10795D64 = 89; /*0x1026f7a4*/
byte_10795D59 = 0; /*0x1026f7ab*/
byte_10795D5A = 60; /*0x1026f7b0*/
byte_10795D5B = 2; /*0x1026f7b7*/
word_10795D5E = 0; /*0x1026f7be*/
byte_10795D5C = 0; /*0x1026f7c4*/
byte_10795D5D = 0; /*0x1026f7c9*/
byte_10795D58 = 4; /*0x1026f7ce*/
dword_107966CC = 0; /*0x1026f7d5*/
dword_107966EC = 0; /*0x1026f7da*/
byte_107966D8 = 0; /*0x1026f7df*/
dword_107966F4 = 0; /*0x1026f7e4*/
byte_107966C9 = 1; /*0x1026f7e9*/
return result; /*0x1026f74c*/
}
