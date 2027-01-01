// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4000
// address: 0x101f4000
// end: 0x101f40d8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F4000(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // eax
unsigned int v5; // ecx
char v7; // dl
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // eax

if ( byte_10A50D30[26064 * a1] == 1 ) /*0x101f4015*/
{
v4 = a2; /*0x101f4017*/
v5 = 0; /*0x101f401f*/
if ( a2 >= 0 ) /*0x101f4023*/
{
if ( a2 > 127 ) /*0x101f4037*/
{
do /*0x101f4054*/
{
if ( v5 >= 2 ) /*0x101f4043*/
break; /*0x101f4043*/
v7 = v4 & 0x7F; /*0x101f4047*/
v4 >>= 7; /*0x101f404a*/
a4[v5++] = v7; /*0x101f404d*/
}
while ( v4 > 127 ); /*0x101f4054*/
}
a4[v5] = v4 | 0x80; /*0x101f4058*/
a4[v5 + 1] = -89; /*0x101f405e*/
a4[v5 + 2] = 0x80; /*0x101f4063*/
return v5 + 3; /*0x101f4068*/
}
else
{
*a4 = -89; /*0x101f4027*/
a4[1] = 0x80; /*0x101f402c*/
return 2; /*0x101f4031*/
}
}
else
{
byte_10A50968[26064 * a1 + 30 * a3] = 0; /*0x101f4077*/
if ( a3 < 0x10 ) /*0x101f407f*/
{
v8 = sub_1011BA40(a1: a2, a2: (int)a4); /*0x101f40a3*/
a4[v8] = -117; /*0x101f40b3*/
a4[++v8] = (a3 + 16 * a1) | 0x80; /*0x101f40bb*/
v9 = v8 + 1; /*0x101f40be*/
if ( a2 >= 0 ) /*0x101f40c2*/
a4[v9++] = 0x80; /*0x101f40c4*/
a4[v9] = -108; /*0x101f40c9*/
v10 = v9 + 1; /*0x101f40d0*/
a4[v10] = a1 | 0x80; /*0x101f40d1*/
return v10 + 1; /*0x101f40d5*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a4); /*0x101f408d*/
}
}
}
