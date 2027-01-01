// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B51C0
// address: 0x100b51c0
// end: 0x100b52a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B51C0(unsigned int a1, char a2, _BYTE *a3, int a4)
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
v11 = a3[1]; /*0x100b5254*/
*a3 = -43; /*0x100b525f*/
a3[1] = (a1 < 4 ? 0 : 0x20) | 0x80 | v11;
result = 2; /*0x100b526d*/
break; /*0x100b5272*/
case 26:
v12 = a3[26] | 0x80; /*0x100b527a*/
*a3 = -70; /*0x100b527d*/
a3[26] = v12; /*0x100b5280*/
result = 27; /*0x100b5283*/
break; /*0x100b5289*/
case 34:
v13 = a3[34] | 0x80; /*0x100b5291*/
*a3 = -78; /*0x100b5294*/
a3[34] = v13; /*0x100b5297*/
result = 35; /*0x100b529a*/
break; /*0x100b52a0*/
case 36:
v4 = a2 & 0xF; /*0x100b51e5*/
if ( a1 >= 4 )
{
v14 = 0; /*0x100b521f*/
v6 = 32; /*0x100b5224*/
v7 = 64; /*0x100b5226*/
}
else
{
v5 = &byte_10975B78[26064 * a1 + 30 * v4]; /*0x100b51fb*/
v14 = v5[1]; /*0x100b5205*/
v6 = 0; /*0x100b520c*/
v7 = v5[16] == 1 ? 0 : 0x40;
LOBYTE(v4) = 16 * a1 + v4; /*0x100b521b*/
}
v8 = v7 | v4; /*0x100b522c*/
v9 = a3[36]; /*0x100b522e*/
a3[35] = v8; /*0x100b5231*/
a3[36] = v14 | v6 | v9; /*0x100b523b*/
*a3 = -78; /*0x100b523e*/
a3[37] = 0x80; /*0x100b5241*/
result = 38; /*0x100b5245*/
break; /*0x100b524b*/
default:
result = 0; /*0x100b52a1*/
break; /*0x100b52a1*/
}
return result; /*0x100b524a*/
}
