// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183B40
// address: 0x10183b40
// end: 0x10183c25
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10183B40(unsigned int a1, char a2, _BYTE *a3, int a4)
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
v11 = a3[1]; /*0x10183bd4*/
*a3 = -43; /*0x10183bdf*/
a3[1] = (a1 < 4 ? 0 : 0x20) | 0x80 | v11;
result = 2; /*0x10183bed*/
break; /*0x10183bf2*/
case 26:
v12 = a3[26] | 0x80; /*0x10183bfa*/
*a3 = -70; /*0x10183bfd*/
a3[26] = v12; /*0x10183c00*/
result = 27; /*0x10183c03*/
break; /*0x10183c09*/
case 34:
v13 = a3[34] | 0x80; /*0x10183c11*/
*a3 = -78; /*0x10183c14*/
a3[34] = v13; /*0x10183c17*/
result = 35; /*0x10183c1a*/
break; /*0x10183c20*/
case 36:
v4 = a2 & 0xF; /*0x10183b65*/
if ( a1 >= 4 )
{
v14 = 0; /*0x10183b9f*/
v6 = 32; /*0x10183ba4*/
v7 = 64; /*0x10183ba6*/
}
else
{
v5 = &byte_109F6048[26064 * a1 + 30 * v4]; /*0x10183b7b*/
v14 = v5[1]; /*0x10183b85*/
v6 = 0; /*0x10183b8c*/
v7 = v5[16] == 1 ? 0 : 0x40;
LOBYTE(v4) = 16 * a1 + v4; /*0x10183b9b*/
}
v8 = v7 | v4; /*0x10183bac*/
v9 = a3[36]; /*0x10183bae*/
a3[35] = v8; /*0x10183bb1*/
a3[36] = v14 | v6 | v9; /*0x10183bbb*/
*a3 = -78; /*0x10183bbe*/
a3[37] = 0x80; /*0x10183bc1*/
result = 38; /*0x10183bc5*/
break; /*0x10183bcb*/
default:
result = 0; /*0x10183c21*/
break; /*0x10183c21*/
}
return result; /*0x10183bca*/
}
