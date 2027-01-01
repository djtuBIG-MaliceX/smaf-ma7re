// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F4F0
// address: 0x1011f4f0
// end: 0x1011f55e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011F4F0(int a1, int a2, char a3, char a4, int a5)
{
char *v5; // eax
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = &byte_109B5DE1[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1011f508*/
*v5 ^= (*v5 ^ (8 * a4)) & 8; /*0x1011f51b*/
v6 = a2; /*0x1011f51d*/
if ( a2 <= 0 ) /*0x1011f523*/
return 0; /*0x1011f55b*/
v7 = 0; /*0x1011f525*/
if ( a2 > 127 ) /*0x1011f52f*/
{
do /*0x1011f545*/
{
if ( v7 >= 2 ) /*0x1011f534*/
break; /*0x1011f534*/
v8 = v6 & 0x7F; /*0x1011f538*/
v6 >>= 7; /*0x1011f53b*/
*(_BYTE *)(v7 + a5) = v8; /*0x1011f53e*/
++v7; /*0x1011f541*/
}
while ( v6 > 127 ); /*0x1011f545*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x1011f549*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x1011f54f*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x1011f554*/
return v7 + 3; /*0x1011f55a*/
}
