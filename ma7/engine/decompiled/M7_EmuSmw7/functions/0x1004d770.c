// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D770
// address: 0x1004d770
// end: 0x1004d7c4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D770(int a1, unsigned int a2, int a3)
{
int v3; // eax
unsigned int v4; // ecx
unsigned int v5; // eax
char v6; // dl
unsigned int v7; // eax

v3 = a1; /*0x1004d770*/
v4 = 0; /*0x1004d774*/
if ( a1 >= 0 ) /*0x1004d77d*/
{
if ( a1 > 127 ) /*0x1004d786*/
{
do /*0x1004d79c*/
{
if ( v4 >= 2 ) /*0x1004d78b*/
break; /*0x1004d78b*/
v6 = v3 & 0x7F; /*0x1004d78f*/
v3 >>= 7; /*0x1004d792*/
*(_BYTE *)(v4 + a3) = v6; /*0x1004d795*/
++v4; /*0x1004d798*/
}
while ( v3 > 127 ); /*0x1004d79c*/
}
*(_BYTE *)(v4 + a3) = v3 | 0x80; /*0x1004d7a0*/
v5 = v4 + 1; /*0x1004d7a3*/
}
else
{
v5 = 0; /*0x1004d77f*/
}
*(_BYTE *)(v5 + a3) = -98; /*0x1004d7aa*/
v7 = v5 + 1; /*0x1004d7b3*/
*(_BYTE *)(v7 + a3) = (a2 >> 7) & 0xF; /*0x1004d7b7*/
*(_BYTE *)(++v7 + a3) = a2 | 0x80; /*0x1004d7be*/
return v7 + 1; /*0x1004d7c2*/
}
