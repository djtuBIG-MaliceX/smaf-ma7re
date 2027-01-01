// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183720
// address: 0x10183720
// end: 0x101837c8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10183720(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x10183720*/
v5 = 0; /*0x1018373a*/
byte_109F640A[26064 * a1] = a3 & 0x7F; /*0x10183743*/
v6 = a2; /*0x10183749*/
if ( a2 >= 0 ) /*0x1018374b*/
{
if ( a2 > 127 ) /*0x1018375d*/
{
do /*0x10183774*/
{
if ( v5 >= 2 ) /*0x10183763*/
break; /*0x10183763*/
v8 = v6 & 0x7F; /*0x10183767*/
v6 >>= 7; /*0x1018376a*/
*(_BYTE *)(v5 + a4) = v8; /*0x1018376d*/
++v5; /*0x10183770*/
}
while ( v6 > 127 ); /*0x10183774*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x10183779*/
++v5; /*0x1018377e*/
v7 = 0; /*0x1018377f*/
v12 = 16 * a1; /*0x10183784*/
}
else
{
v7 = 0; /*0x1018374f*/
v12 = 16 * a1; /*0x10183754*/
}
while ( 1 ) /*0x10183792*/
{
v9 = sub_10182BE0(a1: v4, a2: v7); /*0x10183792*/
if ( v7 != 0 && a2 >= 0 ) /*0x1018379d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x1018379f*/
++v5; /*0x101837a3*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x101837a8*/
v10 = v5 + 1; /*0x101837ac*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x101837b1*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x101837b7*/
v5 = v10 + 1; /*0x101837ba*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x101837bf*/
break; /*0x101837bf*/
v4 = a1; /*0x1018378a*/
}
return v5; /*0x101837c1*/
}
