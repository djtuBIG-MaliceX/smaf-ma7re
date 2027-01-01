// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183C60
// address: 0x10183c60
// end: 0x10183d38
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10183C60(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // eax
unsigned int v5; // ecx
char v7; // dl
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // eax

if ( byte_109F6410[26064 * a1] == 1 ) /*0x10183c75*/
{
v4 = a2; /*0x10183c77*/
v5 = 0; /*0x10183c7f*/
if ( a2 >= 0 ) /*0x10183c83*/
{
if ( a2 > 127 ) /*0x10183c97*/
{
do /*0x10183cb4*/
{
if ( v5 >= 2 ) /*0x10183ca3*/
break; /*0x10183ca3*/
v7 = v4 & 0x7F; /*0x10183ca7*/
v4 >>= 7; /*0x10183caa*/
a4[v5++] = v7; /*0x10183cad*/
}
while ( v4 > 127 ); /*0x10183cb4*/
}
a4[v5] = v4 | 0x80; /*0x10183cb8*/
a4[v5 + 1] = -89; /*0x10183cbe*/
a4[v5 + 2] = 0x80; /*0x10183cc3*/
return v5 + 3; /*0x10183cc8*/
}
else
{
*a4 = -89; /*0x10183c87*/
a4[1] = 0x80; /*0x10183c8c*/
return 2; /*0x10183c91*/
}
}
else
{
byte_109F6048[26064 * a1 + 30 * a3] = 0; /*0x10183cd7*/
if ( a3 < 0x10 ) /*0x10183cdf*/
{
v8 = sub_1011BA40(a1: a2, a2: (int)a4); /*0x10183d03*/
a4[v8] = -117; /*0x10183d13*/
a4[++v8] = (a3 + 16 * a1) | 0x80; /*0x10183d1b*/
v9 = v8 + 1; /*0x10183d1e*/
if ( a2 >= 0 ) /*0x10183d22*/
a4[v9++] = 0x80; /*0x10183d24*/
a4[v9] = -108; /*0x10183d29*/
v10 = v9 + 1; /*0x10183d30*/
a4[v10] = a1 | 0x80; /*0x10183d31*/
return v10 + 1; /*0x10183d35*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a4); /*0x10183ced*/
}
}
}
