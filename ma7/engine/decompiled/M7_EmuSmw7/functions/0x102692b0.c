// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102692B0
// address: 0x102692b0
// end: 0x10269382
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102692B0(_BYTE *a1, int a2)
{
int result; // eax

if ( dword_107951E8 != 1 ) /*0x102692b7*/
return -1; /*0x102692b9*/
result = 0; /*0x102692c1*/
if ( a1 == nullptr || a2 <= 0 ) /*0x102692d1*/
return -2; /*0x1026937c*/
if ( (unsigned int)a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 67 ) /*0x10269305*/
return -5; /*0x10269376*/
dword_107951F4 = (int)a1; /*0x10269307*/
dword_107951F8 = 4; /*0x1026930d*/
dword_107951FC = a2; /*0x10269317*/
byte_10795204 = 1; /*0x1026931d*/
byte_10795208 = 4; /*0x10269324*/
byte_10795209 = 0; /*0x1026932b*/
byte_1079520A = 60; /*0x10269330*/
byte_1079520B = 2; /*0x10269337*/
byte_1079520C = 0; /*0x1026933e*/
word_1079520E = 0; /*0x10269343*/
byte_10795210 = 89; /*0x10269349*/
byte_10795D05 = 1; /*0x10269350*/
dword_10795D08 = 0; /*0x10269357*/
byte_10795D0C = 0; /*0x1026935c*/
dword_10795D10 = 0; /*0x10269361*/
byte_10795D1C = 0; /*0x10269366*/
dword_10795D2C = 0; /*0x1026936b*/
dword_10795D34 = 0; /*0x10269370*/
return result; /*0x102692bc*/
}
