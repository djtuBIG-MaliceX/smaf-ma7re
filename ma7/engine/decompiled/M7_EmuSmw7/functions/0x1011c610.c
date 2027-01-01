// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C610
// address: 0x1011c610
// end: 0x1011c6f5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011C610(unsigned int a1, char a2, _BYTE *a3, int a4)
{
int v4; // ecx
char *v5; // esi
char v6; // bl
char v7; // al
char v8; // cl
char v9; // al
int result; // eax
char v11; // dl
char v12; // cl
char v13; // cl
char v14; // [esp+14h] [ebp+10h]

switch ( a4 )
{
case 1:
v11 = a3[1]; /*0x1011c6a4*/
*a3 = -43; /*0x1011c6af*/
a3[1] = (a1 < 4 ? 0 : 0x20) | 0x80 | v11;
result = 2; /*0x1011c6bd*/
break; /*0x1011c6c2*/
case 26:
v12 = a3[26] | 0x80; /*0x1011c6ca*/
*a3 = -70; /*0x1011c6cd*/
a3[26] = v12; /*0x1011c6d0*/
result = 27; /*0x1011c6d3*/
break; /*0x1011c6d9*/
case 34:
v13 = a3[34] | 0x80; /*0x1011c6e1*/
*a3 = -78; /*0x1011c6e4*/
a3[34] = v13; /*0x1011c6e7*/
result = 35; /*0x1011c6ea*/
break; /*0x1011c6f0*/
case 36:
v4 = a2 & 0xF; /*0x1011c635*/
if ( a1 >= 4 )
{
v14 = 0; /*0x1011c66f*/
v6 = 32; /*0x1011c674*/
v7 = 64; /*0x1011c676*/
}
else
{
v5 = &byte_109B5DE0[26064 * a1 + 30 * v4]; /*0x1011c64b*/
v14 = v5[1]; /*0x1011c655*/
v6 = 0; /*0x1011c65c*/
v7 = v5[16] == 1 ? 0 : 0x40;
LOBYTE(v4) = 16 * a1 + v4; /*0x1011c66b*/
}
v8 = v7 | v4; /*0x1011c67c*/
v9 = a3[36]; /*0x1011c67e*/
a3[35] = v8; /*0x1011c681*/
a3[36] = v14 | v6 | v9; /*0x1011c68b*/
*a3 = -78; /*0x1011c68e*/
a3[37] = 0x80; /*0x1011c691*/
result = 38; /*0x1011c695*/
break; /*0x1011c69b*/
default:
result = 0; /*0x1011c6f1*/
break; /*0x1011c6f1*/
}
return result; /*0x1011c69a*/
}
