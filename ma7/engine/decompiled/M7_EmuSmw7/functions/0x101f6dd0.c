// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6DD0
// address: 0x101f6dd0
// end: 0x101f6e40
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F6DD0(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
unsigned int v6; // ecx
char v7; // dl

byte_10A50969[26064 * a1 + 30 * (a3 & 0x1F)] ^= (a4 ^ byte_10A50969[26064 * a1 + 30 * (a3 & 0x1F)]) & 7; /*0x101f6dfd*/
v5 = a2; /*0x101f6dff*/
if ( a2 <= 0 ) /*0x101f6e05*/
return 0; /*0x101f6e3d*/
v6 = 0; /*0x101f6e07*/
if ( a2 > 127 ) /*0x101f6e11*/
{
do /*0x101f6e27*/
{
if ( v6 >= 2 ) /*0x101f6e16*/
break; /*0x101f6e16*/
v7 = v5 & 0x7F; /*0x101f6e1a*/
v5 >>= 7; /*0x101f6e1d*/
*(_BYTE *)(v6 + a5) = v7; /*0x101f6e20*/
++v6; /*0x101f6e23*/
}
while ( v5 > 127 ); /*0x101f6e27*/
}
*(_BYTE *)(v6 + a5) = v5 | 0x80; /*0x101f6e2b*/
*(_BYTE *)(v6 + 1 + a5) = -89; /*0x101f6e31*/
*(_BYTE *)(v6 + 2 + a5) = 0x80; /*0x101f6e36*/
return v6 + 3; /*0x101f6e3c*/
}
