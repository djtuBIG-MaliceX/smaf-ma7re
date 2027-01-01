// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101869B0
// address: 0x101869b0
// end: 0x10186a20
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101869B0(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
unsigned int v6; // ecx
char v7; // dl

byte_109F6049[26064 * a1 + 30 * (a3 & 0x1F)] ^= (a4 ^ byte_109F6049[26064 * a1 + 30 * (a3 & 0x1F)]) & 7; /*0x101869dd*/
v5 = a2; /*0x101869df*/
if ( a2 <= 0 ) /*0x101869e5*/
return 0; /*0x10186a1d*/
v6 = 0; /*0x101869e7*/
if ( a2 > 127 ) /*0x101869f1*/
{
do /*0x10186a07*/
{
if ( v6 >= 2 ) /*0x101869f6*/
break; /*0x101869f6*/
v7 = v5 & 0x7F; /*0x101869fa*/
v5 >>= 7; /*0x101869fd*/
*(_BYTE *)(v6 + a5) = v7; /*0x10186a00*/
++v6; /*0x10186a03*/
}
while ( v5 > 127 ); /*0x10186a07*/
}
*(_BYTE *)(v6 + a5) = v5 | 0x80; /*0x10186a0b*/
*(_BYTE *)(v6 + 1 + a5) = -89; /*0x10186a11*/
*(_BYTE *)(v6 + 2 + a5) = 0x80; /*0x10186a16*/
return v6 + 3; /*0x10186a1c*/
}
