// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102592D0
// address: 0x102592d0
// end: 0x10259378
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102592D0(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x102592d0*/
v5 = 0; /*0x102592ea*/
byte_10A90EE3[26064 * a1] = a3 & 0x7F; /*0x102592f3*/
v6 = a2; /*0x102592f9*/
if ( a2 >= 0 ) /*0x102592fb*/
{
if ( a2 > 127 ) /*0x1025930d*/
{
do /*0x10259324*/
{
if ( v5 >= 2 ) /*0x10259313*/
break; /*0x10259313*/
v8 = v6 & 0x7F; /*0x10259317*/
v6 >>= 7; /*0x1025931a*/
*(_BYTE *)(v5 + a4) = v8; /*0x1025931d*/
++v5; /*0x10259320*/
}
while ( v6 > 127 ); /*0x10259324*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x10259329*/
++v5; /*0x1025932e*/
v7 = 0; /*0x1025932f*/
v12 = 16 * a1; /*0x10259334*/
}
else
{
v7 = 0; /*0x102592ff*/
v12 = 16 * a1; /*0x10259304*/
}
while ( 1 ) /*0x10259342*/
{
v9 = sub_10258420(a1: v4, a2: v7); /*0x10259342*/
if ( v7 != 0 && a2 >= 0 ) /*0x1025934d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x1025934f*/
++v5; /*0x10259353*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x10259358*/
v10 = v5 + 1; /*0x1025935c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x10259361*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x10259367*/
v5 = v10 + 1; /*0x1025936a*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x1025936f*/
break; /*0x1025936f*/
v4 = a1; /*0x1025933a*/
}
return v5; /*0x10259371*/
}
