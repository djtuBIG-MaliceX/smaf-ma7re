// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102048D0
// address: 0x102048d0
// end: 0x102049a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102048D0(_BYTE *a1, int a2)
{
int result; // eax

if ( dword_1078CF18 != 1 ) /*0x102048d7*/
return -1; /*0x102048d9*/
result = 0; /*0x102048e1*/
if ( a1 == nullptr || a2 <= 0 ) /*0x102048f1*/
return -2; /*0x1020499c*/
if ( (unsigned int)a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 67 ) /*0x10204925*/
return -5; /*0x10204996*/
dword_1078CF24 = (int)a1; /*0x10204927*/
dword_1078CF28 = 4; /*0x1020492d*/
dword_1078CF2C = a2; /*0x10204937*/
byte_1078CF34 = 1; /*0x1020493d*/
byte_1078CF38 = 4; /*0x10204944*/
byte_1078CF39 = 0; /*0x1020494b*/
byte_1078CF3A = 60; /*0x10204950*/
byte_1078CF3B = 2; /*0x10204957*/
byte_1078CF3C = 0; /*0x1020495e*/
word_1078CF3E = 0; /*0x10204963*/
byte_1078CF40 = 89; /*0x10204969*/
byte_1078DA35 = 1; /*0x10204970*/
dword_1078DA38 = 0; /*0x10204977*/
byte_1078DA3C = 0; /*0x1020497c*/
dword_1078DA40 = 0; /*0x10204981*/
byte_1078DA4C = 0; /*0x10204986*/
dword_1078DA5C = 0; /*0x1020498b*/
dword_1078DA64 = 0; /*0x10204990*/
return result; /*0x102048dc*/
}
