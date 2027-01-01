// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101940E0
// address: 0x101940e0
// end: 0x101941b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101940E0(_BYTE *a1, int a2)
{
int result; // eax

if ( dword_10784C40 != 1 ) /*0x101940e7*/
return -1; /*0x101940e9*/
result = 0; /*0x101940f1*/
if ( a1 == nullptr || a2 <= 0 ) /*0x10194101*/
return -2; /*0x101941ac*/
if ( (unsigned int)a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 67 ) /*0x10194135*/
return -5; /*0x101941a6*/
dword_10784C4C = (int)a1; /*0x10194137*/
dword_10784C50 = 4; /*0x1019413d*/
dword_10784C54 = a2; /*0x10194147*/
byte_10784C5C = 1; /*0x1019414d*/
byte_10784C60 = 4; /*0x10194154*/
byte_10784C61 = 0; /*0x1019415b*/
byte_10784C62 = 60; /*0x10194160*/
byte_10784C63 = 2; /*0x10194167*/
byte_10784C64 = 0; /*0x1019416e*/
word_10784C66 = 0; /*0x10194173*/
byte_10784C68 = 89; /*0x10194179*/
byte_1078575D = 1; /*0x10194180*/
dword_10785760 = 0; /*0x10194187*/
byte_10785764 = 0; /*0x1019418c*/
dword_10785768 = 0; /*0x10194191*/
byte_10785774 = 0; /*0x10194196*/
dword_10785784 = 0; /*0x1019419b*/
dword_1078578C = 0; /*0x101941a0*/
return result; /*0x101940ec*/
}
