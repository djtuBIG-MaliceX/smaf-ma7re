// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B420
// address: 0x1025b420
// end: 0x1025b48d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025B420(int a1, int a2, char a3, unsigned int a4, int a5)
{
char v5; // al
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = a4; /*0x1025b43b*/
if ( a4 > 0x18 ) /*0x1025b442*/
v5 = 24; /*0x1025b444*/
byte_10A90B20[26064 * a1 + 14 + 30 * (a3 & 0x1F)] = v5; /*0x1025b449*/
v6 = a2; /*0x1025b44c*/
if ( a2 <= 0 ) /*0x1025b452*/
return 0; /*0x1025b48a*/
v7 = 0; /*0x1025b454*/
if ( a2 > 127 ) /*0x1025b45e*/
{
do /*0x1025b474*/
{
if ( v7 >= 2 ) /*0x1025b463*/
break; /*0x1025b463*/
v8 = v6 & 0x7F; /*0x1025b467*/
v6 >>= 7; /*0x1025b46a*/
*(_BYTE *)(v7 + a5) = v8; /*0x1025b46d*/
++v7; /*0x1025b470*/
}
while ( v6 > 127 ); /*0x1025b474*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x1025b478*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x1025b47e*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x1025b483*/
return v7 + 3; /*0x1025b489*/
}
