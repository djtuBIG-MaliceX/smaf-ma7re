// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100505B0
// address: 0x100505b0
// end: 0x10050620
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100505B0(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
unsigned int v6; // ecx
char v7; // dl

byte_107D0029[26064 * a1 + 30 * (a3 & 0x1F)] ^= (a4 ^ byte_107D0029[26064 * a1 + 30 * (a3 & 0x1F)]) & 7; /*0x100505dd*/
v5 = a2; /*0x100505df*/
if ( a2 <= 0 ) /*0x100505e5*/
return 0; /*0x1005061d*/
v6 = 0; /*0x100505e7*/
if ( a2 > 127 ) /*0x100505f1*/
{
do /*0x10050607*/
{
if ( v6 >= 2 ) /*0x100505f6*/
break; /*0x100505f6*/
v7 = v5 & 0x7F; /*0x100505fa*/
v5 >>= 7; /*0x100505fd*/
*(_BYTE *)(v6 + a5) = v7; /*0x10050600*/
++v6; /*0x10050603*/
}
while ( v5 > 127 ); /*0x10050607*/
}
*(_BYTE *)(v6 + a5) = v5 | 0x80; /*0x1005060b*/
*(_BYTE *)(v6 + 1 + a5) = -89; /*0x10050611*/
*(_BYTE *)(v6 + 2 + a5) = 0x80; /*0x10050616*/
return v6 + 3; /*0x1005061c*/
}
