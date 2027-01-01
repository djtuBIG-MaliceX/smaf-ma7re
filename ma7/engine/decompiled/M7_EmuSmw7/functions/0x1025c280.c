// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C280
// address: 0x1025c280
// end: 0x1025c2f0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025C280(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
unsigned int v6; // ecx
char v7; // dl

byte_10A90B21[26064 * a1 + 30 * (a3 & 0x1F)] ^= (a4 ^ byte_10A90B21[26064 * a1 + 30 * (a3 & 0x1F)]) & 7; /*0x1025c2ad*/
v5 = a2; /*0x1025c2af*/
if ( a2 <= 0 ) /*0x1025c2b5*/
return 0; /*0x1025c2ed*/
v6 = 0; /*0x1025c2b7*/
if ( a2 > 127 ) /*0x1025c2c1*/
{
do /*0x1025c2d7*/
{
if ( v6 >= 2 ) /*0x1025c2c6*/
break; /*0x1025c2c6*/
v7 = v5 & 0x7F; /*0x1025c2ca*/
v5 >>= 7; /*0x1025c2cd*/
*(_BYTE *)(v6 + a5) = v7; /*0x1025c2d0*/
++v6; /*0x1025c2d3*/
}
while ( v5 > 127 ); /*0x1025c2d7*/
}
*(_BYTE *)(v6 + a5) = v5 | 0x80; /*0x1025c2db*/
*(_BYTE *)(v6 + 1 + a5) = -89; /*0x1025c2e1*/
*(_BYTE *)(v6 + 2 + a5) = 0x80; /*0x1025c2e6*/
return v6 + 3; /*0x1025c2ec*/
}
