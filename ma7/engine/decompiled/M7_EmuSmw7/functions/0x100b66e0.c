// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B66E0
// address: 0x100b66e0
// end: 0x100b67fa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B66E0(int a1, int a2, char a3, int a4, _BYTE *a5)
{
char *v5; // edi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
unsigned int v10; // ebx
int v11; // eax
int v12; // eax
int v13; // eax
int v14; // eax
int v15; // eax
char v16[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_10975B78[26064 * a1 + 30 * (a3 & 0xF)]; /*0x100b66fe*/
if ( sub_100B4300(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)v16) >= 0 ) /*0x100b6719*/
{
if ( (v5[3] & 0x40) != 0 ) /*0x100b6773*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x100b67eb*/
}
else
{
v10 = sub_101F31B0(a1: a4); /*0x100b6787*/
v5[2] = 0; /*0x100b678b*/
v11 = sub_1011BA40(); /*0x100b678f*/
a5[v11] = 0x80; /*0x100b6794*/
a5[++v11] = v5[3] | 0x80; /*0x100b679f*/
v12 = v11 + 1; /*0x100b67a2*/
if ( a2 >= 0 ) /*0x100b67a5*/
a5[v12++] = 0x80; /*0x100b67a7*/
a5[v12] = -118; /*0x100b67ac*/
v13 = v12 + 1; /*0x100b67b0*/
a5[v13] = 0x80; /*0x100b67b1*/
v14 = v13 + 1; /*0x100b67b5*/
if ( a2 >= 0 ) /*0x100b67b9*/
a5[v14++] = 0x80; /*0x100b67bb*/
a5[v14] = -121; /*0x100b67c0*/
v15 = v14 + 1; /*0x100b67c9*/
a5[v15] = (v10 >> 7) & 0x3F; /*0x100b67cd*/
a5[++v15] = v10 | 0x80; /*0x100b67d4*/
return v15 + 1; /*0x100b67d9*/
}
}
else
{
v6 = a2; /*0x100b671b*/
v7 = 0; /*0x100b6723*/
if ( a2 >= 0 ) /*0x100b6727*/
{
if ( a2 > 127 ) /*0x100b673f*/
{
do /*0x100b6755*/
{
if ( v7 >= 2 ) /*0x100b6744*/
break; /*0x100b6744*/
v9 = v6 & 0x7F; /*0x100b6748*/
v6 >>= 7; /*0x100b674b*/
a5[v7++] = v9; /*0x100b674e*/
}
while ( v6 > 127 ); /*0x100b6755*/
}
a5[v7] = v6 | 0x80; /*0x100b6759*/
a5[v7 + 1] = -89; /*0x100b675f*/
a5[v7 + 2] = 0x80; /*0x100b6765*/
return v7 + 3; /*0x100b676a*/
}
else
{
*a5 = -89; /*0x100b672b*/
a5[1] = 0x80; /*0x100b6731*/
return 2; /*0x100b6736*/
}
}
}
