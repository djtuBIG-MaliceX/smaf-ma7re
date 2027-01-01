// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CBF30
// address: 0x100cbf30
// end: 0x100cbfed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CBF30(_BYTE *a1, unsigned int a2)
{
int result; // eax

if ( dword_107751E0 != 1 ) /*0x100cbf37*/
return -1; /*0x100cbf39*/
result = 0; /*0x100cbf41*/
if ( a1 == nullptr || a2 == 0 ) /*0x100cbf51*/
return -2; /*0x100cbfe7*/
if ( a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 75 ) /*0x100cbf75*/
return -5; /*0x100cbfe1*/
dword_107751EC = (int)a1; /*0x100cbf77*/
dword_107751F4 = a2; /*0x100cbf7d*/
dword_107751F0 = 4; /*0x100cbf83*/
byte_107751FC = 1; /*0x100cbf8d*/
byte_1077520C = 89; /*0x100cbf94*/
byte_10775201 = 0; /*0x100cbf9b*/
byte_10775202 = 60; /*0x100cbfa0*/
byte_10775203 = 2; /*0x100cbfa7*/
word_10775206 = 0; /*0x100cbfae*/
byte_10775204 = 0; /*0x100cbfb4*/
byte_10775205 = 0; /*0x100cbfb9*/
byte_10775200 = 4; /*0x100cbfbe*/
dword_10775B74 = 0; /*0x100cbfc5*/
dword_10775B94 = 0; /*0x100cbfca*/
byte_10775B80 = 0; /*0x100cbfcf*/
dword_10775B9C = 0; /*0x100cbfd4*/
byte_10775B71 = 1; /*0x100cbfd9*/
return result; /*0x100cbf3c*/
}
