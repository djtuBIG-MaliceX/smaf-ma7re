// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185B50
// address: 0x10185b50
// end: 0x10185bbd
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10185B50(int a1, int a2, char a3, unsigned int a4, int a5)
{
char v5; // al
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = a4; /*0x10185b6b*/
if ( a4 > 0x18 ) /*0x10185b72*/
v5 = 24; /*0x10185b74*/
byte_109F6048[26064 * a1 + 14 + 30 * (a3 & 0x1F)] = v5; /*0x10185b79*/
v6 = a2; /*0x10185b7c*/
if ( a2 <= 0 ) /*0x10185b82*/
return 0; /*0x10185bba*/
v7 = 0; /*0x10185b84*/
if ( a2 > 127 ) /*0x10185b8e*/
{
do /*0x10185ba4*/
{
if ( v7 >= 2 ) /*0x10185b93*/
break; /*0x10185b93*/
v8 = v6 & 0x7F; /*0x10185b97*/
v6 >>= 7; /*0x10185b9a*/
*(_BYTE *)(v7 + a5) = v8; /*0x10185b9d*/
++v7; /*0x10185ba0*/
}
while ( v6 > 127 ); /*0x10185ba4*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x10185ba8*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x10185bae*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x10185bb3*/
return v7 + 3; /*0x10185bb9*/
}
