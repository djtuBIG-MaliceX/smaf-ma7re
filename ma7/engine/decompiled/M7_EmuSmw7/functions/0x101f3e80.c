// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3E80
// address: 0x101f3e80
// end: 0x101f3f65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F3E80(unsigned int a1, char a2, _BYTE *a3, int a4)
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
v11 = a3[1]; /*0x101f3f14*/
*a3 = -43; /*0x101f3f1f*/
a3[1] = (a1 < 4 ? 0 : 0x20) | 0x80 | v11;
result = 2; /*0x101f3f2d*/
break; /*0x101f3f32*/
case 26:
v12 = a3[26] | 0x80; /*0x101f3f3a*/
*a3 = -70; /*0x101f3f3d*/
a3[26] = v12; /*0x101f3f40*/
result = 27; /*0x101f3f43*/
break; /*0x101f3f49*/
case 34:
v13 = a3[34] | 0x80; /*0x101f3f51*/
*a3 = -78; /*0x101f3f54*/
a3[34] = v13; /*0x101f3f57*/
result = 35; /*0x101f3f5a*/
break; /*0x101f3f60*/
case 36:
v4 = a2 & 0xF; /*0x101f3ea5*/
if ( a1 >= 4 )
{
v14 = 0; /*0x101f3edf*/
v6 = 32; /*0x101f3ee4*/
v7 = 64; /*0x101f3ee6*/
}
else
{
v5 = &byte_10A50968[26064 * a1 + 30 * v4]; /*0x101f3ebb*/
v14 = v5[1]; /*0x101f3ec5*/
v6 = 0; /*0x101f3ecc*/
v7 = v5[16] == 1 ? 0 : 0x40;
LOBYTE(v4) = 16 * a1 + v4; /*0x101f3edb*/
}
v8 = v7 | v4; /*0x101f3eec*/
v9 = a3[36]; /*0x101f3eee*/
a3[35] = v8; /*0x101f3ef1*/
a3[36] = v14 | v6 | v9; /*0x101f3efb*/
*a3 = -78; /*0x101f3efe*/
a3[37] = 0x80; /*0x101f3f01*/
result = 38; /*0x101f3f05*/
break; /*0x101f3f0b*/
default:
result = 0; /*0x101f3f61*/
break; /*0x101f3f61*/
}
return result; /*0x101f3f0a*/
}
