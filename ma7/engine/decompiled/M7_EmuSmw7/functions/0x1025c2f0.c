// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C2F0
// address: 0x1025c2f0
// end: 0x1025c35e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025C2F0(int a1, int a2, char a3, char a4, int a5)
{
char *v5; // eax
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = &byte_10A90B21[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1025c308*/
*v5 ^= (*v5 ^ (8 * a4)) & 8; /*0x1025c31b*/
v6 = a2; /*0x1025c31d*/
if ( a2 <= 0 ) /*0x1025c323*/
return 0; /*0x1025c35b*/
v7 = 0; /*0x1025c325*/
if ( a2 > 127 ) /*0x1025c32f*/
{
do /*0x1025c345*/
{
if ( v7 >= 2 ) /*0x1025c334*/
break; /*0x1025c334*/
v8 = v6 & 0x7F; /*0x1025c338*/
v6 >>= 7; /*0x1025c33b*/
*(_BYTE *)(v7 + a5) = v8; /*0x1025c33e*/
++v7; /*0x1025c341*/
}
while ( v6 > 127 ); /*0x1025c345*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x1025c349*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x1025c34f*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x1025c354*/
return v7 + 3; /*0x1025c35a*/
}
