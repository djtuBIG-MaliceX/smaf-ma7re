// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4B20
// address: 0x101f4b20
// end: 0x101f4c3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4B20(unsigned int a1, int a2, int a3)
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

switch ( a2 ) /*0x101f4b2c*/
{
case 0: /*0x101f4b2c*/
v3 = 0; /*0x101f4b33*/
v12 = 0x80; /*0x101f4b35*/
break; /*0x101f4b3a*/
case 1: /*0x101f4b2c*/
v3 = 0; /*0x101f4b3c*/
v12 = -96; /*0x101f4b3e*/
break; /*0x101f4b43*/
case 2: /*0x101f4b2c*/
v3 = 64; /*0x101f4b45*/
v12 = -64; /*0x101f4b47*/
break; /*0x101f4b4c*/
case 3: /*0x101f4b2c*/
v3 = 80; /*0x101f4b4e*/
v12 = -63; /*0x101f4b50*/
break; /*0x101f4b55*/
case 4: /*0x101f4b2c*/
v3 = 96; /*0x101f4b57*/
v12 = -62; /*0x101f4b59*/
break; /*0x101f4b5e*/
default:
v3 = 112; /*0x101f4b60*/
v12 = -61; /*0x101f4b62*/
break; /*0x101f4b62*/
}
v4 = a1; /*0x101f4b67*/
v6 = 0; /*0x101f4b6f*/
if ( a1 < 4 ) /*0x101f4b78*/
{
v13 = &byte_10A50968[26064 * a1]; /*0x101f4b8e*/
byte_10A50D2C[26064 * a1] = 100; /*0x101f4b92*/
for ( i = 32; i != 0; --i ) /*0x101f4b99*/
{
*v13 = v3; /*0x101f4ba4*/
v13 += 30; /*0x101f4bab*/
}
if ( v3 != 0 ) /*0x101f4bb5*/
{
byte_10A50D30[26064 * a1] = 1; /*0x101f4bcd*/
for ( j = 0; j < 0x10; ++j ) /*0x101f4bd6*/
{
*(_BYTE *)(v6 + a3) = -117; /*0x101f4be4*/
v9 = v6 + 1; /*0x101f4bea*/
*(_BYTE *)(v9 + a3) = (j + 16 * a1) | 0x80; /*0x101f4bee*/
*(_BYTE *)(++v9 + a3) = -108; /*0x101f4bf2*/
*(_BYTE *)(++v9 + a3) = v3 | a1 | 0x80; /*0x101f4bf7*/
v6 = v9 + 1; /*0x101f4bfa*/
}
v4 = a1; /*0x101f4c01*/
}
else
{
byte_10A50D30[26064 * a1] = 0; /*0x101f4bb7*/
}
}
*(_BYTE *)(v6 + a3) = -14; /*0x101f4c05*/
*(_BYTE *)(v6 + a3 + 1) = v4; /*0x101f4c09*/
v10 = v6 + 1; /*0x101f4c11*/
*(_BYTE *)(v10 + a3 + 1) = 101; /*0x101f4c12*/
*(_BYTE *)(++v10 + a3 + 1) = 65; /*0x101f4c18*/
*(_BYTE *)(++v10 + a3 + 1) = 8; /*0x101f4c1e*/
*(_BYTE *)(++v10 + a3 + 1) = 0; /*0x101f4c24*/
v10 += 2; /*0x101f4c2a*/
*(_BYTE *)(v10 + a3) = 8; /*0x101f4c2b*/
*(_BYTE *)(++v10 + a3) = 0; /*0x101f4c30*/
*(_BYTE *)(++v10 + a3) = v12; /*0x101f4c35*/
return v10 + 1; /*0x101f4c38*/
}
