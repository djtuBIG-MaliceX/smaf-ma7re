// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185160
// address: 0x10185160
// end: 0x10185210
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10185160(int a1, int a2, char a3, unsigned int a4, char a5, int a6)
{
char v6; // dl
int v7; // ecx
char v8; // bl
char v9; // al
int v10; // eax
unsigned int v11; // ecx
char v12; // dl

v6 = a3 & 0x1F; /*0x1018516e*/
v7 = 30 * (a3 & 0x1F) + 26064 * a1; /*0x1018517e*/
byte_109F604C[v7] = a4; /*0x10185184*/
byte_109F604D[v7] = a5 & 0x7F; /*0x10185197*/
v8 = byte_109F6058[v7]; /*0x1018519d*/
if ( a4 < 0x80 ) /*0x101851a3*/
{
if ( v8 != 0 ) /*0x101851b9*/
goto LABEL_7; /*0x101851b9*/
v9 = (v6 + 16 * a1) | 0x40; /*0x101851c0*/
}
else
{
byte_109F604E[v7] = 1; /*0x101851a7*/
if ( v8 != 0 ) /*0x101851ae*/
goto LABEL_7; /*0x101851ae*/
v9 = v6 + 16 * a1; /*0x101851b3*/
}
byte_109F6057[v7] = v9; /*0x101851c2*/
LABEL_7:
v10 = a2; /*0x101851c8*/
if ( a2 <= 0 ) /*0x101851ce*/
return 0; /*0x1018520c*/
v11 = 0; /*0x101851d4*/
if ( a2 > 127 ) /*0x101851d9*/
{
do /*0x101851f4*/
{
if ( v11 >= 2 ) /*0x101851e3*/
break; /*0x101851e3*/
v12 = v10 & 0x7F; /*0x101851e7*/
v10 >>= 7; /*0x101851ea*/
*(_BYTE *)(v11 + a6) = v12; /*0x101851ed*/
++v11; /*0x101851f0*/
}
while ( v10 > 127 ); /*0x101851f4*/
}
*(_BYTE *)(v11 + a6) = v10 | 0x80; /*0x101851f8*/
*(_BYTE *)(v11 + 1 + a6) = -89; /*0x101851fe*/
*(_BYTE *)(v11 + 2 + a6) = 0x80; /*0x10185203*/
return v11 + 3; /*0x10185207*/
}
