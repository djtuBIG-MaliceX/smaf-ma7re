// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D140
// address: 0x1004d140
// end: 0x1004d1e8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D140(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x1004d140*/
v5 = 0; /*0x1004d15a*/
byte_107D03EA[26064 * a1] = a3 & 0x7F; /*0x1004d163*/
v6 = a2; /*0x1004d169*/
if ( a2 >= 0 ) /*0x1004d16b*/
{
if ( a2 > 127 ) /*0x1004d17d*/
{
do /*0x1004d194*/
{
if ( v5 >= 2 ) /*0x1004d183*/
break; /*0x1004d183*/
v8 = v6 & 0x7F; /*0x1004d187*/
v6 >>= 7; /*0x1004d18a*/
*(_BYTE *)(v5 + a4) = v8; /*0x1004d18d*/
++v5; /*0x1004d190*/
}
while ( v6 > 127 ); /*0x1004d194*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x1004d199*/
++v5; /*0x1004d19e*/
v7 = 0; /*0x1004d19f*/
v12 = 16 * a1; /*0x1004d1a4*/
}
else
{
v7 = 0; /*0x1004d16f*/
v12 = 16 * a1; /*0x1004d174*/
}
while ( 1 ) /*0x1004d1b2*/
{
v9 = sub_1004C590(a1: v4, a2: v7); /*0x1004d1b2*/
if ( v7 != 0 && a2 >= 0 ) /*0x1004d1bd*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x1004d1bf*/
++v5; /*0x1004d1c3*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x1004d1c8*/
v10 = v5 + 1; /*0x1004d1cc*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x1004d1d1*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x1004d1d7*/
v5 = v10 + 1; /*0x1004d1da*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x1004d1df*/
break; /*0x1004d1df*/
v4 = a1; /*0x1004d1aa*/
}
return v5; /*0x1004d1e1*/
}
