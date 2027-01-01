// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F53E0
// address: 0x101f53e0
// end: 0x101f54fa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F53E0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
{
char *v5; // edi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
unsigned int v10; // ebx
unsigned int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
char v16[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_10A50968[26064 * a1 + 30 * (a3 & 0xF)]; /*0x101f53fe*/
if ( sub_101F2EE0(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)v16) >= 0 ) /*0x101f5419*/
{
if ( (v5[3] & 0x40) != 0 ) /*0x101f5473*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x101f54eb*/
}
else
{
v10 = sub_101F31B0(a1: a4); /*0x101f5487*/
v5[2] = 0; /*0x101f548b*/
v11 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x101f548f*/
a5[v11] = 0x80; /*0x101f5494*/
a5[++v11] = v5[3] | 0x80; /*0x101f549f*/
v12 = v11 + 1; /*0x101f54a2*/
if ( a2 >= 0 ) /*0x101f54a5*/
a5[v12++] = 0x80; /*0x101f54a7*/
a5[v12] = -118; /*0x101f54ac*/
v13 = v12 + 1; /*0x101f54b0*/
a5[v13] = 0x80; /*0x101f54b1*/
v14 = v13 + 1; /*0x101f54b5*/
if ( a2 >= 0 ) /*0x101f54b9*/
a5[v14++] = 0x80; /*0x101f54bb*/
a5[v14] = -121; /*0x101f54c0*/
v15 = v14 + 1; /*0x101f54c9*/
a5[v15] = (v10 >> 7) & 0x3F; /*0x101f54cd*/
a5[++v15] = v10 | 0x80; /*0x101f54d4*/
return v15 + 1; /*0x101f54d9*/
}
}
else
{
v6 = a2; /*0x101f541b*/
v7 = 0; /*0x101f5423*/
if ( a2 >= 0 ) /*0x101f5427*/
{
if ( a2 > 127 ) /*0x101f543f*/
{
do /*0x101f5455*/
{
if ( v7 >= 2 ) /*0x101f5444*/
break; /*0x101f5444*/
v9 = v6 & 0x7F; /*0x101f5448*/
v6 >>= 7; /*0x101f544b*/
a5[v7++] = v9; /*0x101f544e*/
}
while ( v6 > 127 ); /*0x101f5455*/
}
a5[v7] = v6 | 0x80; /*0x101f5459*/
a5[v7 + 1] = -89; /*0x101f545f*/
a5[v7 + 2] = 0x80; /*0x101f5465*/
return v7 + 3; /*0x101f546a*/
}
else
{
*a5 = -89; /*0x101f542b*/
a5[1] = 0x80; /*0x101f5431*/
return 2; /*0x101f5436*/
}
}
}
