// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5F70
// address: 0x101f5f70
// end: 0x101f5fdd
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F5F70(int a1, int a2, char a3, unsigned int a4, int a5)
{
char v5; // al
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = a4; /*0x101f5f8b*/
if ( a4 > 0x18 ) /*0x101f5f92*/
v5 = 24; /*0x101f5f94*/
byte_10A50968[26064 * a1 + 14 + 30 * (a3 & 0x1F)] = v5; /*0x101f5f99*/
v6 = a2; /*0x101f5f9c*/
if ( a2 <= 0 ) /*0x101f5fa2*/
return 0; /*0x101f5fda*/
v7 = 0; /*0x101f5fa4*/
if ( a2 > 127 ) /*0x101f5fae*/
{
do /*0x101f5fc4*/
{
if ( v7 >= 2 ) /*0x101f5fb3*/
break; /*0x101f5fb3*/
v8 = v6 & 0x7F; /*0x101f5fb7*/
v6 >>= 7; /*0x101f5fba*/
*(_BYTE *)(v7 + a5) = v8; /*0x101f5fbd*/
++v7; /*0x101f5fc0*/
}
while ( v6 > 127 ); /*0x101f5fc4*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x101f5fc8*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x101f5fce*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x101f5fd3*/
return v7 + 3; /*0x101f5fd9*/
}
