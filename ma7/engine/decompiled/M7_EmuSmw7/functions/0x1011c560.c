// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C560
// address: 0x1011c560
// end: 0x1011c608
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011C560(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x1011c560*/
v5 = 0; /*0x1011c57a*/
byte_109B61A3[26064 * a1] = a3 & 0x7F; /*0x1011c583*/
v6 = a2; /*0x1011c589*/
if ( a2 >= 0 ) /*0x1011c58b*/
{
if ( a2 > 127 ) /*0x1011c59d*/
{
do /*0x1011c5b4*/
{
if ( v5 >= 2 ) /*0x1011c5a3*/
break; /*0x1011c5a3*/
v8 = v6 & 0x7F; /*0x1011c5a7*/
v6 >>= 7; /*0x1011c5aa*/
*(_BYTE *)(v5 + a4) = v8; /*0x1011c5ad*/
++v5; /*0x1011c5b0*/
}
while ( v6 > 127 ); /*0x1011c5b4*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x1011c5b9*/
++v5; /*0x1011c5be*/
v7 = 0; /*0x1011c5bf*/
v12 = 16 * a1; /*0x1011c5c4*/
}
else
{
v7 = 0; /*0x1011c58f*/
v12 = 16 * a1; /*0x1011c594*/
}
while ( 1 ) /*0x1011c5d2*/
{
v9 = sub_1011B680(a1: v4, a2: v7); /*0x1011c5d2*/
if ( v7 != 0 && a2 >= 0 ) /*0x1011c5dd*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x1011c5df*/
++v5; /*0x1011c5e3*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x1011c5e8*/
v10 = v5 + 1; /*0x1011c5ec*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x1011c5f1*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x1011c5f7*/
v5 = v10 + 1; /*0x1011c5fa*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x1011c5ff*/
break; /*0x1011c5ff*/
v4 = a1; /*0x1011c5ca*/
}
return v5; /*0x1011c601*/
}
