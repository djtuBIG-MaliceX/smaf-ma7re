// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D6D0
// address: 0x1004d6d0
// end: 0x1004d71d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D6D0(int a1, char a2, int a3)
{
int v3; // eax
unsigned int v4; // ecx
unsigned int v5; // eax
char v6; // dl
unsigned int v7; // eax

v3 = a1; /*0x1004d6d0*/
v4 = 0; /*0x1004d6d4*/
if ( a1 >= 0 ) /*0x1004d6dd*/
{
if ( a1 > 127 ) /*0x1004d6e6*/
{
do /*0x1004d6fc*/
{
if ( v4 >= 2 ) /*0x1004d6eb*/
break; /*0x1004d6eb*/
v6 = v3 & 0x7F; /*0x1004d6ef*/
v3 >>= 7; /*0x1004d6f2*/
*(_BYTE *)(v4 + a3) = v6; /*0x1004d6f5*/
++v4; /*0x1004d6f8*/
}
while ( v3 > 127 ); /*0x1004d6fc*/
}
*(_BYTE *)(v4 + a3) = v3 | 0x80; /*0x1004d700*/
v5 = v4 + 1; /*0x1004d703*/
}
else
{
v5 = 0; /*0x1004d6df*/
}
*(_BYTE *)(v5 + a3) = -100; /*0x1004d70a*/
v7 = v5 + 1; /*0x1004d70e*/
*(_BYTE *)(v7 + a3) = 0; /*0x1004d70f*/
*(_BYTE *)(++v7 + a3) = a2 | 0x80; /*0x1004d717*/
return v7 + 1; /*0x1004d71b*/
}
