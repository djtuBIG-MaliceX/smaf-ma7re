// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D5B0
// address: 0x1004d5b0
// end: 0x1004d695
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004D5B0(unsigned int a1, char a2, _BYTE *a3, int a4)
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
v11 = a3[1]; /*0x1004d644*/
*a3 = -43; /*0x1004d64f*/
a3[1] = (a1 < 4 ? 0 : 0x20) | 0x80 | v11;
result = 2; /*0x1004d65d*/
break; /*0x1004d662*/
case 26:
v12 = a3[26] | 0x80; /*0x1004d66a*/
*a3 = -70; /*0x1004d66d*/
a3[26] = v12; /*0x1004d670*/
result = 27; /*0x1004d673*/
break; /*0x1004d679*/
case 34:
v13 = a3[34] | 0x80; /*0x1004d681*/
*a3 = -78; /*0x1004d684*/
a3[34] = v13; /*0x1004d687*/
result = 35; /*0x1004d68a*/
break; /*0x1004d690*/
case 36:
v4 = a2 & 0xF; /*0x1004d5d5*/
if ( a1 >= 4 )
{
v14 = 0; /*0x1004d60f*/
v6 = 32; /*0x1004d614*/
v7 = 64; /*0x1004d616*/
}
else
{
v5 = &byte_107D0028[26064 * a1 + 30 * v4]; /*0x1004d5eb*/
v14 = v5[1]; /*0x1004d5f5*/
v6 = 0; /*0x1004d5fc*/
v7 = v5[16] == 1 ? 0 : 0x40;
LOBYTE(v4) = 16 * a1 + v4; /*0x1004d60b*/
}
v8 = v7 | v4; /*0x1004d61c*/
v9 = a3[36]; /*0x1004d61e*/
a3[35] = v8; /*0x1004d621*/
a3[36] = v14 | v6 | v9; /*0x1004d62b*/
*a3 = -78; /*0x1004d62e*/
a3[37] = 0x80; /*0x1004d631*/
result = 38; /*0x1004d635*/
break; /*0x1004d63b*/
default:
result = 0; /*0x1004d691*/
break; /*0x1004d691*/
}
return result; /*0x1004d63a*/
}
