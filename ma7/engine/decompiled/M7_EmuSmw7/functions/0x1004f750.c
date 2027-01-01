// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F750
// address: 0x1004f750
// end: 0x1004f7bd
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004F750(int a1, int a2, char a3, unsigned int a4, int a5)
{
char v5; // al
int v6; // eax
unsigned int v7; // ecx
char v8; // dl

v5 = a4; /*0x1004f76b*/
if ( a4 > 0x18 ) /*0x1004f772*/
v5 = 24; /*0x1004f774*/
byte_107D0028[26064 * a1 + 14 + 30 * (a3 & 0x1F)] = v5; /*0x1004f779*/
v6 = a2; /*0x1004f77c*/
if ( a2 <= 0 ) /*0x1004f782*/
return 0; /*0x1004f7ba*/
v7 = 0; /*0x1004f784*/
if ( a2 > 127 ) /*0x1004f78e*/
{
do /*0x1004f7a4*/
{
if ( v7 >= 2 ) /*0x1004f793*/
break; /*0x1004f793*/
v8 = v6 & 0x7F; /*0x1004f797*/
v6 >>= 7; /*0x1004f79a*/
*(_BYTE *)(v7 + a5) = v8; /*0x1004f79d*/
++v7; /*0x1004f7a0*/
}
while ( v6 > 127 ); /*0x1004f7a4*/
}
*(_BYTE *)(v7 + a5) = v6 | 0x80; /*0x1004f7a8*/
*(_BYTE *)(v7 + 1 + a5) = -89; /*0x1004f7ae*/
*(_BYTE *)(v7 + 2 + a5) = 0x80; /*0x1004f7b3*/
return v7 + 3; /*0x1004f7b9*/
}
