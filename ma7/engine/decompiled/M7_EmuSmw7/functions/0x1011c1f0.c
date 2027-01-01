// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C1F0
// address: 0x1011c1f0
// end: 0x1011c298
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011C1F0(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x1011c1f0*/
v5 = 0; /*0x1011c20a*/
byte_109B61A2[26064 * a1] = a3 & 0x7F; /*0x1011c213*/
v6 = a2; /*0x1011c219*/
if ( a2 >= 0 ) /*0x1011c21b*/
{
if ( a2 > 127 ) /*0x1011c22d*/
{
do /*0x1011c244*/
{
if ( v5 >= 2 ) /*0x1011c233*/
break; /*0x1011c233*/
v8 = v6 & 0x7F; /*0x1011c237*/
v6 >>= 7; /*0x1011c23a*/
*(_BYTE *)(v5 + a4) = v8; /*0x1011c23d*/
++v5; /*0x1011c240*/
}
while ( v6 > 127 ); /*0x1011c244*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x1011c249*/
++v5; /*0x1011c24e*/
v7 = 0; /*0x1011c24f*/
v12 = 16 * a1; /*0x1011c254*/
}
else
{
v7 = 0; /*0x1011c21f*/
v12 = 16 * a1; /*0x1011c224*/
}
while ( 1 ) /*0x1011c262*/
{
v9 = sub_1011B680(a1: v4, a2: v7); /*0x1011c262*/
if ( v7 != 0 && a2 >= 0 ) /*0x1011c26d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x1011c26f*/
++v5; /*0x1011c273*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x1011c278*/
v10 = v5 + 1; /*0x1011c27c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x1011c281*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x1011c287*/
v5 = v10 + 1; /*0x1011c28a*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x1011c28f*/
break; /*0x1011c28f*/
v4 = a1; /*0x1011c25a*/
}
return v5; /*0x1011c291*/
}
