// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258F60
// address: 0x10258f60
// end: 0x10259008
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10258F60(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x10258f60*/
v5 = 0; /*0x10258f7a*/
byte_10A90EE2[26064 * a1] = a3 & 0x7F; /*0x10258f83*/
v6 = a2; /*0x10258f89*/
if ( a2 >= 0 ) /*0x10258f8b*/
{
if ( a2 > 127 ) /*0x10258f9d*/
{
do /*0x10258fb4*/
{
if ( v5 >= 2 ) /*0x10258fa3*/
break; /*0x10258fa3*/
v8 = v6 & 0x7F; /*0x10258fa7*/
v6 >>= 7; /*0x10258faa*/
*(_BYTE *)(v5 + a4) = v8; /*0x10258fad*/
++v5; /*0x10258fb0*/
}
while ( v6 > 127 ); /*0x10258fb4*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x10258fb9*/
++v5; /*0x10258fbe*/
v7 = 0; /*0x10258fbf*/
v12 = 16 * a1; /*0x10258fc4*/
}
else
{
v7 = 0; /*0x10258f8f*/
v12 = 16 * a1; /*0x10258f94*/
}
while ( 1 ) /*0x10258fd2*/
{
v9 = sub_10258420(a1: v4, a2: v7); /*0x10258fd2*/
if ( v7 != 0 && a2 >= 0 ) /*0x10258fdd*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x10258fdf*/
++v5; /*0x10258fe3*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x10258fe8*/
v10 = v5 + 1; /*0x10258fec*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x10258ff1*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x10258ff7*/
v5 = v10 + 1; /*0x10258ffa*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x10258fff*/
break; /*0x10258fff*/
v4 = a1; /*0x10258fca*/
}
return v5; /*0x10259001*/
}
