// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135AA0
// address: 0x10135aa0
// end: 0x10135b87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135AA0(int a1, unsigned int a2)
{
int v3; // eax

if ( dword_1077DE98 != 1 ) /*0x10135aa7*/
return -1; /*0x10135aa9*/
if ( a1 == 0 || a2 == 0 ) /*0x10135ac3*/
return -2; /*0x10135b80*/
if ( a2 >= 4 ) /*0x10135ad2*/
{
v3 = 0; /*0x10135ada*/
while ( *(_BYTE *)(a1 + v3) == aHvJ_1[v3] ) /*0x10135afd*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x10135b02*/
{
dword_1077DEA4 = a1; /*0x10135b08*/
dword_1077DEAC = a2; /*0x10135b0f*/
byte_1077DEB4 = 1; /*0x10135b15*/
byte_1077EB49 = 1; /*0x10135b1a*/
dword_1077DEA8 = 4; /*0x10135b1f*/
byte_1077DEC4 = 89; /*0x10135b25*/
byte_1077DEB9 = 0; /*0x10135b2c*/
byte_1077DEBA = 60; /*0x10135b32*/
byte_1077DEBB = 2; /*0x10135b39*/
word_1077DEBE = 0; /*0x10135b40*/
byte_1077DEBC = 0; /*0x10135b47*/
byte_1077DEBD = 0; /*0x10135b4d*/
byte_1077DEB8 = 4; /*0x10135b53*/
dword_1077EB4C = 0; /*0x10135b59*/
dword_1077EB6C = 0; /*0x10135b5f*/
byte_1077EB58 = 0; /*0x10135b65*/
dword_1077EB74 = 0; /*0x10135b6b*/
return 0; /*0x10135b74*/
}
}
}
return -5; /*0x10135aac*/
}
