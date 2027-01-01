// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F480
// address: 0x1011f480
// end: 0x1011f4f0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011F480(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
unsigned int v6; // ecx
char v7; // dl

byte_109B5DE1[26064 * a1 + 30 * (a3 & 0x1F)] ^= (a4 ^ byte_109B5DE1[26064 * a1 + 30 * (a3 & 0x1F)]) & 7; /*0x1011f4ad*/
v5 = a2; /*0x1011f4af*/
if ( a2 <= 0 ) /*0x1011f4b5*/
return 0; /*0x1011f4ed*/
v6 = 0; /*0x1011f4b7*/
if ( a2 > 127 ) /*0x1011f4c1*/
{
do /*0x1011f4d7*/
{
if ( v6 >= 2 ) /*0x1011f4c6*/
break; /*0x1011f4c6*/
v7 = v5 & 0x7F; /*0x1011f4ca*/
v5 >>= 7; /*0x1011f4cd*/
*(_BYTE *)(v6 + a5) = v7; /*0x1011f4d0*/
++v6; /*0x1011f4d3*/
}
while ( v5 > 127 ); /*0x1011f4d7*/
}
*(_BYTE *)(v6 + a5) = v5 | 0x80; /*0x1011f4db*/
*(_BYTE *)(v6 + 1 + a5) = -89; /*0x1011f4e1*/
*(_BYTE *)(v6 + 2 + a5) = 0x80; /*0x1011f4e6*/
return v6 + 3; /*0x1011f4ec*/
}
