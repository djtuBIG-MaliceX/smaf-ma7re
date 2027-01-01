// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019CBE0
// address: 0x1019cbe0
// end: 0x1019ccc7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019CBE0(int a1, unsigned int a2)
{
int v3; // eax

if ( dword_10786170 != 1 ) /*0x1019cbe7*/
return -1; /*0x1019cbe9*/
if ( a1 == 0 || a2 == 0 ) /*0x1019cc03*/
return -2; /*0x1019ccc0*/
if ( a2 >= 4 ) /*0x1019cc12*/
{
v3 = 0; /*0x1019cc1a*/
while ( *(_BYTE *)(a1 + v3) == aHvJ_2[v3] ) /*0x1019cc3d*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x1019cc42*/
{
dword_1078617C = a1; /*0x1019cc48*/
dword_10786184 = a2; /*0x1019cc4f*/
byte_1078618C = 1; /*0x1019cc55*/
byte_10786E21 = 1; /*0x1019cc5a*/
dword_10786180 = 4; /*0x1019cc5f*/
byte_1078619C = 89; /*0x1019cc65*/
byte_10786191 = 0; /*0x1019cc6c*/
byte_10786192 = 60; /*0x1019cc72*/
byte_10786193 = 2; /*0x1019cc79*/
word_10786196 = 0; /*0x1019cc80*/
byte_10786194 = 0; /*0x1019cc87*/
byte_10786195 = 0; /*0x1019cc8d*/
byte_10786190 = 4; /*0x1019cc93*/
dword_10786E24 = 0; /*0x1019cc99*/
dword_10786E44 = 0; /*0x1019cc9f*/
byte_10786E30 = 0; /*0x1019cca5*/
dword_10786E4C = 0; /*0x1019ccab*/
return 0; /*0x1019ccb4*/
}
}
}
return -5; /*0x1019cbec*/
}
