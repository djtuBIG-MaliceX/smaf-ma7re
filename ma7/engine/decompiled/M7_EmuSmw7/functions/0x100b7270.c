// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7270
// address: 0x100b7270
// end: 0x100b72dd
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B7270(int a1, int a2, char a3, unsigned int a4, int a5)
{
char v5; // al
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = a4; /*0x100b728b*/
if ( a4 > 0x18 ) /*0x100b7292*/
v5 = 24; /*0x100b7294*/
byte_10975B78[26064 * a1 + 14 + 30 * (a3 & 0x1F)] = v5; /*0x100b7299*/
v6 = a2; /*0x100b729c*/
if ( a2 <= 0 ) /*0x100b72a2*/
return 0; /*0x100b72da*/
v7 = 0; /*0x100b72a4*/
if ( a2 > 127 ) /*0x100b72ae*/
{
do /*0x100b72c4*/
{
if ( v7 >= 2 ) /*0x100b72b3*/
break; /*0x100b72b3*/
v8 = v6 & 0x7F; /*0x100b72b7*/
v6 >>= 7; /*0x100b72ba*/
*(_BYTE *)(v7 + a5) = v8; /*0x100b72bd*/
++v7; /*0x100b72c0*/
}
while ( v6 > 127 ); /*0x100b72c4*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x100b72c8*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x100b72ce*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x100b72d3*/
return v7 + 3; /*0x100b72d9*/
}
