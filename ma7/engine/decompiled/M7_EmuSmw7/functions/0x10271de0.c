// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271DE0
// address: 0x10271de0
// end: 0x10271ec7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10271DE0(int a1, unsigned int a2)
{
int v3; // eax

if ( dword_10796718 != 1 ) /*0x10271de7*/
return -1; /*0x10271de9*/
if ( a1 == 0 || a2 == 0 ) /*0x10271e03*/
return -2; /*0x10271ec0*/
if ( a2 >= 4 ) /*0x10271e12*/
{
v3 = 0; /*0x10271e1a*/
while ( *(_BYTE *)(a1 + v3) == aHvJ_4[v3] ) /*0x10271e3d*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x10271e42*/
{
dword_10796724 = a1; /*0x10271e48*/
dword_1079672C = a2; /*0x10271e4f*/
byte_10796734 = 1; /*0x10271e55*/
byte_107973C9 = 1; /*0x10271e5a*/
dword_10796728 = 4; /*0x10271e5f*/
byte_10796744 = 89; /*0x10271e65*/
byte_10796739 = 0; /*0x10271e6c*/
byte_1079673A = 60; /*0x10271e72*/
byte_1079673B = 2; /*0x10271e79*/
word_1079673E = 0; /*0x10271e80*/
byte_1079673C = 0; /*0x10271e87*/
byte_1079673D = 0; /*0x10271e8d*/
byte_10796738 = 4; /*0x10271e93*/
dword_107973CC = 0; /*0x10271e99*/
dword_107973EC = 0; /*0x10271e9f*/
byte_107973D8 = 0; /*0x10271ea5*/
dword_107973F4 = 0; /*0x10271eab*/
return 0; /*0x10271eb4*/
}
}
}
return -5; /*0x10271dec*/
}
