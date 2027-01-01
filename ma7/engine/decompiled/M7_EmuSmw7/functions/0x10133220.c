// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10133220
// address: 0x10133220
// end: 0x10133399
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10133220(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1077D4B8 != 1 ) /*0x10133227*/
return -1; /*0x1013322c*/
if ( a1 == 0 || a2 == 0 ) /*0x10133244*/
return -2; /*0x10133390*/
if ( dword_1077D4C4 == 0 ) /*0x10133250*/
return 0; /*0x10133257*/
v3 = byte_1077D4DD; /*0x10133258*/
if ( byte_1077D4DD != 0 && (unsigned __int8)byte_1077DE58 <= (unsigned __int8)byte_1077D4DD ) /*0x10133269*/
{
if ( byte_1077DE58 == byte_1077D4DD ) /*0x1013326b*/
{
++byte_1077DE58; /*0x1013327a*/
if ( dword_1077DE6C == 0 ) /*0x10133280*/
dword_1077DE6C = 1; /*0x10133282*/
LABEL_12:
dword_1077DE74 = dword_1077D4C8; /*0x1013328c*/
return sub_1012E2C0(a1: a2, a2: a1); /*0x101332a0*/
}
}
else
{
if ( dword_1077D4CC <= (unsigned int)dword_1077D4C8 ) /*0x101332ad*/
return 0; /*0x101332ad*/
byte_1077DE54 = 7; /*0x101332b1*/
byte_1077DE56 = 7; /*0x101332b6*/
dword_1077D4E0 = 0; /*0x101332c0*/
byte_1077D4DD = 0; /*0x101332c6*/
byte_1077D4DC = 0; /*0x101332cc*/
byte_1077D4D8 = 4; /*0x101332d2*/
byte_1077DE4A = 1; /*0x101332d9*/
byte_1077DE4B = 1; /*0x101332e0*/
byte_1077DE48 = 0; /*0x101332e7*/
dword_1077DE4C = 0; /*0x101332ed*/
byte_1077DE55 = 0; /*0x101332f3*/
byte_1077DE57 = 0; /*0x101332f9*/
dword_1077DE50 = (int)dword_1077D4E8; /*0x101332ff*/
byte_1077DE58 = 0; /*0x10133304*/
dword_1077DE5C = 0; /*0x1013330a*/
dword_1077DE60 = 0; /*0x10133310*/
word_1077DE64 = 0; /*0x10133316*/
byte_1077DE66 = 0; /*0x1013331d*/
dword_1077DE68 = 0; /*0x10133323*/
dword_1077DE70 = 0; /*0x10133329*/
sub_1012E420(a1: (int)dword_1077D4E8); /*0x1013332f*/
sub_10133160(); /*0x10133334*/
sub_1012F0B0(); /*0x10133339*/
v3 = byte_1077D4DD; /*0x1013333e*/
}
if ( v3 == 0 || (unsigned __int8)byte_1077DE58 >= v3 || (result = sub_1012E310(a1, a2)) == 0 ) /*0x10133356*/
{
++byte_1077DE58; /*0x10133367*/
if ( dword_1077DE6C == 0 ) /*0x1013336d*/
dword_1077DE6C = 1; /*0x1013336f*/
goto LABEL_12; /*0x1013336f*/
}
return result; /*0x1013322c*/
}
