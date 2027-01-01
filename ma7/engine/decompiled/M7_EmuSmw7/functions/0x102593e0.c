// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102593E0
// address: 0x102593e0
// end: 0x102594c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102593E0(unsigned int a1, char a2, _BYTE *a3, int a4)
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
v11 = a3[1]; /*0x10259474*/
*a3 = -43; /*0x1025947f*/
a3[1] = (a1 < 4 ? 0 : 0x20) | 0x80 | v11;
result = 2; /*0x1025948d*/
break; /*0x10259492*/
case 26:
v12 = a3[26] | 0x80; /*0x1025949a*/
*a3 = -70; /*0x1025949d*/
a3[26] = v12; /*0x102594a0*/
result = 27; /*0x102594a3*/
break; /*0x102594a9*/
case 34:
v13 = a3[34] | 0x80; /*0x102594b1*/
*a3 = -78; /*0x102594b4*/
a3[34] = v13; /*0x102594b7*/
result = 35; /*0x102594ba*/
break; /*0x102594c0*/
case 36:
v4 = a2 & 0xF; /*0x10259405*/
if ( a1 >= 4 )
{
v14 = 0; /*0x1025943f*/
v6 = 32; /*0x10259444*/
v7 = 64; /*0x10259446*/
}
else
{
v5 = &byte_10A90B20[26064 * a1 + 30 * v4]; /*0x1025941b*/
v14 = v5[1]; /*0x10259425*/
v6 = 0; /*0x1025942c*/
v7 = v5[16] == 1 ? 0 : 0x40;
LOBYTE(v4) = 16 * a1 + v4; /*0x1025943b*/
}
v8 = v7 | v4; /*0x1025944c*/
v9 = a3[36]; /*0x1025944e*/
a3[35] = v8; /*0x10259451*/
a3[36] = v14 | v6 | v9; /*0x1025945b*/
*a3 = -78; /*0x1025945e*/
a3[37] = 0x80; /*0x10259461*/
result = 38; /*0x10259465*/
break; /*0x1025946b*/
default:
result = 0; /*0x102594c1*/
break; /*0x102594c1*/
}
return result; /*0x1025946a*/
}
