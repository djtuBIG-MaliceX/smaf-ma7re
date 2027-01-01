// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D7D0
// address: 0x1004d7d0
// end: 0x1004d8a8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D7D0(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // eax
unsigned int v5; // ecx
char v7; // dl
int v8; // eax
int v9; // eax
int v10; // eax

if ( byte_107D03F0[26064 * a1] == 1 ) /*0x1004d7e5*/
{
v4 = a2; /*0x1004d7e7*/
v5 = 0; /*0x1004d7ef*/
if ( a2 >= 0 ) /*0x1004d7f3*/
{
if ( a2 > 127 ) /*0x1004d807*/
{
do /*0x1004d824*/
{
if ( v5 >= 2 ) /*0x1004d813*/
break; /*0x1004d813*/
v7 = v4 & 0x7F; /*0x1004d817*/
v4 >>= 7; /*0x1004d81a*/
a4[v5++] = v7; /*0x1004d81d*/
}
while ( v4 > 127 ); /*0x1004d824*/
}
a4[v5] = v4 | 0x80; /*0x1004d828*/
a4[v5 + 1] = -89; /*0x1004d82e*/
a4[v5 + 2] = 0x80; /*0x1004d833*/
return v5 + 3; /*0x1004d838*/
}
else
{
*a4 = -89; /*0x1004d7f7*/
a4[1] = 0x80; /*0x1004d7fc*/
return 2; /*0x1004d801*/
}
}
else
{
byte_107D0028[26064 * a1 + 30 * a3] = 0; /*0x1004d847*/
if ( a3 < 0x10 ) /*0x1004d84f*/
{
v8 = sub_1011BA40(); /*0x1004d873*/
a4[v8] = -117; /*0x1004d883*/
a4[++v8] = (a3 + 16 * a1) | 0x80; /*0x1004d88b*/
v9 = v8 + 1; /*0x1004d88e*/
if ( a2 >= 0 ) /*0x1004d892*/
a4[v9++] = 0x80; /*0x1004d894*/
a4[v9] = -108; /*0x1004d899*/
v10 = v9 + 1; /*0x1004d8a0*/
a4[v10] = a1 | 0x80; /*0x1004d8a1*/
return v10 + 1; /*0x1004d8a5*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a4); /*0x1004d85d*/
}
}
}
