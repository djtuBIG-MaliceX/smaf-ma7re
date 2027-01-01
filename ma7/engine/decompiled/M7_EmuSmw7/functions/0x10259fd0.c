// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259FD0
// address: 0x10259fd0
// end: 0x1025a0ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259FD0(unsigned int a1, int a2, int a3)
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

switch ( a2 ) /*0x10259fdc*/
{
case 0: /*0x10259fdc*/
v3 = 0; /*0x10259fe3*/
v12 = 0x80; /*0x10259fe5*/
break; /*0x10259fea*/
case 1: /*0x10259fdc*/
v3 = 0; /*0x10259fec*/
v12 = -96; /*0x10259fee*/
break; /*0x10259ff3*/
case 2: /*0x10259fdc*/
v3 = 64; /*0x10259ff5*/
v12 = -64; /*0x10259ff7*/
break; /*0x10259ffc*/
case 3: /*0x10259fdc*/
v3 = 80; /*0x10259ffe*/
v12 = -63; /*0x1025a000*/
break; /*0x1025a005*/
case 4: /*0x10259fdc*/
v3 = 96; /*0x1025a007*/
v12 = -62; /*0x1025a009*/
break; /*0x1025a00e*/
default:
v3 = 112; /*0x1025a010*/
v12 = -61; /*0x1025a012*/
break; /*0x1025a012*/
}
v4 = a1; /*0x1025a017*/
v6 = 0; /*0x1025a01f*/
if ( a1 < 4 ) /*0x1025a028*/
{
v13 = &byte_10A90B20[26064 * a1]; /*0x1025a03e*/
byte_10A90EE4[26064 * a1] = 100; /*0x1025a042*/
for ( i = 32; i != 0; --i ) /*0x1025a049*/
{
*v13 = v3; /*0x1025a054*/
v13 += 30; /*0x1025a05b*/
}
if ( v3 != 0 ) /*0x1025a065*/
{
byte_10A90EE8[26064 * a1] = 1; /*0x1025a07d*/
for ( j = 0; j < 0x10; ++j ) /*0x1025a086*/
{
*(_BYTE *)(v6 + a3) = -117; /*0x1025a094*/
v9 = v6 + 1; /*0x1025a09a*/
*(_BYTE *)(v9 + a3) = (j + 16 * a1) | 0x80; /*0x1025a09e*/
*(_BYTE *)(++v9 + a3) = -108; /*0x1025a0a2*/
*(_BYTE *)(++v9 + a3) = v3 | a1 | 0x80; /*0x1025a0a7*/
v6 = v9 + 1; /*0x1025a0aa*/
}
v4 = a1; /*0x1025a0b1*/
}
else
{
byte_10A90EE8[26064 * a1] = 0; /*0x1025a067*/
}
}
*(_BYTE *)(v6 + a3) = -14; /*0x1025a0b5*/
*(_BYTE *)(v6 + a3 + 1) = v4; /*0x1025a0b9*/
v10 = v6 + 1; /*0x1025a0c1*/
*(_BYTE *)(v10 + a3 + 1) = 101; /*0x1025a0c2*/
*(_BYTE *)(++v10 + a3 + 1) = 65; /*0x1025a0c8*/
*(_BYTE *)(++v10 + a3 + 1) = 8; /*0x1025a0ce*/
*(_BYTE *)(++v10 + a3 + 1) = 0; /*0x1025a0d4*/
v10 += 2; /*0x1025a0da*/
*(_BYTE *)(v10 + a3) = 8; /*0x1025a0db*/
*(_BYTE *)(++v10 + a3) = 0; /*0x1025a0e0*/
*(_BYTE *)(++v10 + a3) = v12; /*0x1025a0e5*/
return v10 + 1; /*0x1025a0e8*/
}
