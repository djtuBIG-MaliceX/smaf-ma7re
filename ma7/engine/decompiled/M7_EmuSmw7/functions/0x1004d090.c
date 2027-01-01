// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D090
// address: 0x1004d090
// end: 0x1004d0fd
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D090(char a1, int a2, char a3, int a4)
{
unsigned int v4; // ecx
int v5; // eax
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // eax

v4 = 0; /*0x1004d09a*/
v5 = a2; /*0x1004d09e*/
if ( a2 >= 0 ) /*0x1004d0a0*/
{
if ( a2 > 127 ) /*0x1004d0a9*/
{
do /*0x1004d0c4*/
{
if ( v4 >= 2 ) /*0x1004d0b3*/
break; /*0x1004d0b3*/
v7 = v5 & 0x7F; /*0x1004d0b7*/
v5 >>= 7; /*0x1004d0ba*/
*(_BYTE *)(v4 + a4) = v7; /*0x1004d0bd*/
++v4; /*0x1004d0c0*/
}
while ( v5 > 127 ); /*0x1004d0c4*/
}
*(_BYTE *)(v4 + a4) = v5 | 0x80; /*0x1004d0c8*/
v6 = v4 + 1; /*0x1004d0cb*/
}
else
{
v6 = 0; /*0x1004d0a2*/
}
*(_BYTE *)(v6 + a4) = -35; /*0x1004d0d2*/
v8 = v6 + 1; /*0x1004d0d6*/
*(_BYTE *)(v8 + a4) = a1 | 0x80; /*0x1004d0da*/
v9 = v8 + 1; /*0x1004d0dd*/
if ( a2 >= 0 ) /*0x1004d0e0*/
{
*(_BYTE *)(v9 + a4) = 0x80; /*0x1004d0e2*/
++v9; /*0x1004d0e6*/
}
*(_BYTE *)(v9 + a4) = -33; /*0x1004d0eb*/
v10 = v9 + 1; /*0x1004d0f2*/
*(_BYTE *)(v10 + a4) = a3 & 0x7C | 0x80; /*0x1004d0f6*/
return v10 + 1; /*0x1004d0f9*/
}
