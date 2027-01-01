// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012CF10
// address: 0x1012cf10
// end: 0x1012cfe2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012CF10(_BYTE *a1, int a2)
{
int result; // eax

if ( dword_1077C968 != 1 ) /*0x1012cf17*/
return -1; /*0x1012cf19*/
result = 0; /*0x1012cf21*/
if ( a1 == nullptr || a2 <= 0 ) /*0x1012cf31*/
return -2; /*0x1012cfdc*/
if ( (unsigned int)a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 67 ) /*0x1012cf65*/
return -5; /*0x1012cfd6*/
dword_1077C974 = (int)a1; /*0x1012cf67*/
dword_1077C978 = 4; /*0x1012cf6d*/
dword_1077C97C = a2; /*0x1012cf77*/
byte_1077C984 = 1; /*0x1012cf7d*/
byte_1077C988 = 4; /*0x1012cf84*/
byte_1077C989 = 0; /*0x1012cf8b*/
byte_1077C98A = 60; /*0x1012cf90*/
byte_1077C98B = 2; /*0x1012cf97*/
byte_1077C98C = 0; /*0x1012cf9e*/
word_1077C98E = 0; /*0x1012cfa3*/
byte_1077C990 = 89; /*0x1012cfa9*/
byte_1077D485 = 1; /*0x1012cfb0*/
dword_1077D488 = 0; /*0x1012cfb7*/
byte_1077D48C = 0; /*0x1012cfbc*/
dword_1077D490 = 0; /*0x1012cfc1*/
byte_1077D49C = 0; /*0x1012cfc6*/
dword_1077D4AC = 0; /*0x1012cfcb*/
dword_1077D4B4 = 0; /*0x1012cfd0*/
return result; /*0x1012cf1c*/
}
