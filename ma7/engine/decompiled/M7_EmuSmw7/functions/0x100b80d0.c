// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B80D0
// address: 0x100b80d0
// end: 0x100b8140
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B80D0(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
unsigned int v6; // ecx
char v7; // dl

byte_10975B79[26064 * a1 + 30 * (a3 & 0x1F)] ^= (a4 ^ byte_10975B79[26064 * a1 + 30 * (a3 & 0x1F)]) & 7; /*0x100b80fd*/
v5 = a2; /*0x100b80ff*/
if ( a2 <= 0 ) /*0x100b8105*/
return 0; /*0x100b813d*/
v6 = 0; /*0x100b8107*/
if ( a2 > 127 ) /*0x100b8111*/
{
do /*0x100b8127*/
{
if ( v6 >= 2 ) /*0x100b8116*/
break; /*0x100b8116*/
v7 = v5 & 0x7F; /*0x100b811a*/
v5 >>= 7; /*0x100b811d*/
*(_BYTE *)(v6 + a5) = v7; /*0x100b8120*/
++v6; /*0x100b8123*/
}
while ( v5 > 127 ); /*0x100b8127*/
}
*(_BYTE *)(v6 + a5) = v5 | 0x80; /*0x100b812b*/
*(_BYTE *)(v6 + 1 + a5) = -89; /*0x100b8131*/
*(_BYTE *)(v6 + 2 + a5) = 0x80; /*0x100b8136*/
return v6 + 3; /*0x100b813c*/
}
