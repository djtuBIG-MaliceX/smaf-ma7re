// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5E20
// address: 0x100b5e20
// end: 0x100b5f3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5E20(unsigned int a1, int a2, int a3)
{
char v3; // bl
char v4; // dl
int v6; // eax
int i; // edi
unsigned int j; // ecx
int v9; // eax
int v10; // eax
char v12; // [esp+Bh] [ebp-1h]
char *v13; // [esp+18h] [ebp+Ch]

switch ( a2 ) /*0x100b5e2c*/
{
case 0: /*0x100b5e2c*/
v3 = 0; /*0x100b5e33*/
v12 = 0x80; /*0x100b5e35*/
break; /*0x100b5e3a*/
case 1: /*0x100b5e2c*/
v3 = 0; /*0x100b5e3c*/
v12 = -96; /*0x100b5e3e*/
break; /*0x100b5e43*/
case 2: /*0x100b5e2c*/
v3 = 64; /*0x100b5e45*/
v12 = -64; /*0x100b5e47*/
break; /*0x100b5e4c*/
case 3: /*0x100b5e2c*/
v3 = 80; /*0x100b5e4e*/
v12 = -63; /*0x100b5e50*/
break; /*0x100b5e55*/
case 4: /*0x100b5e2c*/
v3 = 96; /*0x100b5e57*/
v12 = -62; /*0x100b5e59*/
break; /*0x100b5e5e*/
default:
v3 = 112; /*0x100b5e60*/
v12 = -61; /*0x100b5e62*/
break; /*0x100b5e62*/
}
v4 = a1; /*0x100b5e67*/
v6 = 0; /*0x100b5e6f*/
if ( a1 < 4 ) /*0x100b5e78*/
{
v13 = &byte_10975B78[26064 * a1]; /*0x100b5e8e*/
byte_10975F3C[26064 * a1] = 100; /*0x100b5e92*/
for ( i = 32; i != 0; --i ) /*0x100b5e99*/
{
*v13 = v3; /*0x100b5ea4*/
v13 += 30; /*0x100b5eab*/
}
if ( v3 != 0 ) /*0x100b5eb5*/
{
byte_10975F40[26064 * a1] = 1; /*0x100b5ecd*/
for ( j = 0; j < 0x10; ++j ) /*0x100b5ed6*/
{
*(_BYTE *)(v6 + a3) = -117; /*0x100b5ee4*/
v9 = v6 + 1; /*0x100b5eea*/
*(_BYTE *)(v9 + a3) = (j + 16 * a1) | 0x80; /*0x100b5eee*/
*(_BYTE *)(++v9 + a3) = -108; /*0x100b5ef2*/
*(_BYTE *)(++v9 + a3) = v3 | a1 | 0x80; /*0x100b5ef7*/
v6 = v9 + 1; /*0x100b5efa*/
}
v4 = a1; /*0x100b5f01*/
}
else
{
byte_10975F40[26064 * a1] = 0; /*0x100b5eb7*/
}
}
*(_BYTE *)(v6 + a3) = -14; /*0x100b5f05*/
*(_BYTE *)(v6 + a3 + 1) = v4; /*0x100b5f09*/
v10 = v6 + 1; /*0x100b5f11*/
*(_BYTE *)(v10 + a3 + 1) = 101; /*0x100b5f12*/
*(_BYTE *)(++v10 + a3 + 1) = 65; /*0x100b5f18*/
*(_BYTE *)(++v10 + a3 + 1) = 8; /*0x100b5f1e*/
*(_BYTE *)(++v10 + a3 + 1) = 0; /*0x100b5f24*/
v10 += 2; /*0x100b5f2a*/
*(_BYTE *)(v10 + a3) = 8; /*0x100b5f2b*/
*(_BYTE *)(++v10 + a3) = 0; /*0x100b5f30*/
*(_BYTE *)(++v10 + a3) = v12; /*0x100b5f35*/
return v10 + 1; /*0x100b5f38*/
}
