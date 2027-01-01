// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10186A20
// address: 0x10186a20
// end: 0x10186a8e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10186A20(int a1, int a2, char a3, char a4, int a5)
{
char *v5; // eax
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = &byte_109F6049[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x10186a38*/
*v5 ^= (*v5 ^ (8 * a4)) & 8; /*0x10186a4b*/
v6 = a2; /*0x10186a4d*/
if ( a2 <= 0 ) /*0x10186a53*/
return 0; /*0x10186a8b*/
v7 = 0; /*0x10186a55*/
if ( a2 > 127 ) /*0x10186a5f*/
{
do /*0x10186a75*/
{
if ( v7 >= 2 ) /*0x10186a64*/
break; /*0x10186a64*/
v8 = v6 & 0x7F; /*0x10186a68*/
v6 >>= 7; /*0x10186a6b*/
*(_BYTE *)(v7 + a5) = v8; /*0x10186a6e*/
++v7; /*0x10186a71*/
}
while ( v6 > 127 ); /*0x10186a75*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x10186a79*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x10186a7f*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x10186a84*/
return v7 + 3; /*0x10186a8a*/
}
