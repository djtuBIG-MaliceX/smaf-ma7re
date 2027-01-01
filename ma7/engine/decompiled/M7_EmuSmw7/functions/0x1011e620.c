// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E620
// address: 0x1011e620
// end: 0x1011e68d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011E620(int a1, int a2, char a3, unsigned int a4, int a5)
{
char v5; // al
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = a4; /*0x1011e63b*/
if ( a4 > 0x18 ) /*0x1011e642*/
v5 = 24; /*0x1011e644*/
byte_109B5DE0[26064 * a1 + 14 + 30 * (a3 & 0x1F)] = v5; /*0x1011e649*/
v6 = a2; /*0x1011e64c*/
if ( a2 <= 0 ) /*0x1011e652*/
return 0; /*0x1011e68a*/
v7 = 0; /*0x1011e654*/
if ( a2 > 127 ) /*0x1011e65e*/
{
do /*0x1011e674*/
{
if ( v7 >= 2 ) /*0x1011e663*/
break; /*0x1011e663*/
v8 = v6 & 0x7F; /*0x1011e667*/
v6 >>= 7; /*0x1011e66a*/
*(_BYTE *)(v7 + a5) = v8; /*0x1011e66d*/
++v7; /*0x1011e670*/
}
while ( v6 > 127 ); /*0x1011e674*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x1011e678*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x1011e67e*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x1011e683*/
return v7 + 3; /*0x1011e689*/
}
