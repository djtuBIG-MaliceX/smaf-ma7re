// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101333A0
// address: 0x101333a0
// end: 0x1013345d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101333A0(_BYTE *a1, unsigned int a2)
{
int result; // eax

if ( dword_1077D4B8 != 1 ) /*0x101333a7*/
return -1; /*0x101333a9*/
result = 0; /*0x101333b1*/
if ( a1 == nullptr || a2 == 0 ) /*0x101333c1*/
return -2; /*0x10133457*/
if ( a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 75 ) /*0x101333e5*/
return -5; /*0x10133451*/
dword_1077D4C4 = (int)a1; /*0x101333e7*/
dword_1077D4CC = a2; /*0x101333ed*/
dword_1077D4C8 = 4; /*0x101333f3*/
byte_1077D4D4 = 1; /*0x101333fd*/
byte_1077D4E4 = 89; /*0x10133404*/
byte_1077D4D9 = 0; /*0x1013340b*/
byte_1077D4DA = 60; /*0x10133410*/
byte_1077D4DB = 2; /*0x10133417*/
word_1077D4DE = 0; /*0x1013341e*/
byte_1077D4DC = 0; /*0x10133424*/
byte_1077D4DD = 0; /*0x10133429*/
byte_1077D4D8 = 4; /*0x1013342e*/
dword_1077DE4C = 0; /*0x10133435*/
dword_1077DE6C = 0; /*0x1013343a*/
byte_1077DE58 = 0; /*0x1013343f*/
dword_1077DE74 = 0; /*0x10133444*/
byte_1077DE49 = 1; /*0x10133449*/
return result; /*0x101333ac*/
}
