// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019A560
// address: 0x1019a560
// end: 0x1019a61d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019A560(_BYTE *a1, unsigned int a2)
{
int result; // eax

if ( dword_10785790 != 1 ) /*0x1019a567*/
return -1; /*0x1019a569*/
result = 0; /*0x1019a571*/
if ( a1 == nullptr || a2 == 0 ) /*0x1019a581*/
return -2; /*0x1019a617*/
if ( a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 75 ) /*0x1019a5a5*/
return -5; /*0x1019a611*/
dword_1078579C = (int)a1; /*0x1019a5a7*/
dword_107857A4 = a2; /*0x1019a5ad*/
dword_107857A0 = 4; /*0x1019a5b3*/
byte_107857AC = 1; /*0x1019a5bd*/
byte_107857BC = 89; /*0x1019a5c4*/
byte_107857B1 = 0; /*0x1019a5cb*/
byte_107857B2 = 60; /*0x1019a5d0*/
byte_107857B3 = 2; /*0x1019a5d7*/
word_107857B6 = 0; /*0x1019a5de*/
byte_107857B4 = 0; /*0x1019a5e4*/
byte_107857B5 = 0; /*0x1019a5e9*/
byte_107857B0 = 4; /*0x1019a5ee*/
dword_10786124 = 0; /*0x1019a5f5*/
dword_10786144 = 0; /*0x1019a5fa*/
byte_10786130 = 0; /*0x1019a5ff*/
dword_1078614C = 0; /*0x1019a604*/
byte_10786121 = 1; /*0x1019a609*/
return result; /*0x1019a56c*/
}
