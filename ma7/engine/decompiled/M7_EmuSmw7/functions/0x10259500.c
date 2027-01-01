// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259500
// address: 0x10259500
// end: 0x102595d8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10259500(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // eax
unsigned int v5; // ecx
char v7; // dl
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // eax

if ( byte_10A90EE8[26064 * a1] == 1 ) /*0x10259515*/
{
v4 = a2; /*0x10259517*/
v5 = 0; /*0x1025951f*/
if ( a2 >= 0 ) /*0x10259523*/
{
if ( a2 > 127 ) /*0x10259537*/
{
do /*0x10259554*/
{
if ( v5 >= 2 ) /*0x10259543*/
break; /*0x10259543*/
v7 = v4 & 0x7F; /*0x10259547*/
v4 >>= 7; /*0x1025954a*/
a4[v5++] = v7; /*0x1025954d*/
}
while ( v4 > 127 ); /*0x10259554*/
}
a4[v5] = v4 | 0x80; /*0x10259558*/
a4[v5 + 1] = -89; /*0x1025955e*/
a4[v5 + 2] = 0x80; /*0x10259563*/
return v5 + 3; /*0x10259568*/
}
else
{
*a4 = -89; /*0x10259527*/
a4[1] = 0x80; /*0x1025952c*/
return 2; /*0x10259531*/
}
}
else
{
byte_10A90B20[26064 * a1 + 30 * a3] = 0; /*0x10259577*/
if ( a3 < 0x10 ) /*0x1025957f*/
{
v8 = sub_1011BA40(a1: a2, a2: (int)a4); /*0x102595a3*/
a4[v8] = -117; /*0x102595b3*/
a4[++v8] = (a3 + 16 * a1) | 0x80; /*0x102595bb*/
v9 = v8 + 1; /*0x102595be*/
if ( a2 >= 0 ) /*0x102595c2*/
a4[v9++] = 0x80; /*0x102595c4*/
a4[v9] = -108; /*0x102595c9*/
v10 = v9 + 1; /*0x102595d0*/
a4[v10] = a1 | 0x80; /*0x102595d1*/
return v10 + 1; /*0x102595d5*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a4); /*0x1025958d*/
}
}
}
