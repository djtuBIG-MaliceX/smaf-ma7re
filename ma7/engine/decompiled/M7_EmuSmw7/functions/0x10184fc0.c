// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184FC0
// address: 0x10184fc0
// end: 0x101850da
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10184FC0(int a1, int a2, char a3, int a4, _BYTE *a5)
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

v5 = &byte_109F6048[26064 * a1 + 30 * (a3 & 0xF)]; /*0x10184fde*/
if ( sub_10182C80(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)v16) >= 0 ) /*0x10184ff9*/
{
if ( (v5[3] & 0x40) != 0 ) /*0x10185053*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x101850cb*/
}
else
{
v10 = sub_101F31B0(a1: a4); /*0x10185067*/
v5[2] = 0; /*0x1018506b*/
v11 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x1018506f*/
a5[v11] = 0x80; /*0x10185074*/
a5[++v11] = v5[3] | 0x80; /*0x1018507f*/
v12 = v11 + 1; /*0x10185082*/
if ( a2 >= 0 ) /*0x10185085*/
a5[v12++] = 0x80; /*0x10185087*/
a5[v12] = -118; /*0x1018508c*/
v13 = v12 + 1; /*0x10185090*/
a5[v13] = 0x80; /*0x10185091*/
v14 = v13 + 1; /*0x10185095*/
if ( a2 >= 0 ) /*0x10185099*/
a5[v14++] = 0x80; /*0x1018509b*/
a5[v14] = -121; /*0x101850a0*/
v15 = v14 + 1; /*0x101850a9*/
a5[v15] = (v10 >> 7) & 0x3F; /*0x101850ad*/
a5[++v15] = v10 | 0x80; /*0x101850b4*/
return v15 + 1; /*0x101850b9*/
}
}
else
{
v6 = a2; /*0x10184ffb*/
v7 = 0; /*0x10185003*/
if ( a2 >= 0 ) /*0x10185007*/
{
if ( a2 > 127 ) /*0x1018501f*/
{
do /*0x10185035*/
{
if ( v7 >= 2 ) /*0x10185024*/
break; /*0x10185024*/
v9 = v6 & 0x7F; /*0x10185028*/
v6 >>= 7; /*0x1018502b*/
a5[v7++] = v9; /*0x1018502e*/
}
while ( v6 > 127 ); /*0x10185035*/
}
a5[v7] = v6 | 0x80; /*0x10185039*/
a5[v7 + 1] = -89; /*0x1018503f*/
a5[v7 + 2] = 0x80; /*0x10185045*/
return v7 + 3; /*0x1018504a*/
}
else
{
*a5 = -89; /*0x1018500b*/
a5[1] = 0x80; /*0x10185011*/
return 2; /*0x10185016*/
}
}
}
