// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D1D0
// address: 0x1011d1d0
// end: 0x1011d2ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011D1D0(unsigned int a1, int a2, int a3)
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

switch ( a2 ) /*0x1011d1dc*/
{
case 0: /*0x1011d1dc*/
v3 = 0; /*0x1011d1e3*/
v12 = 0x80; /*0x1011d1e5*/
break; /*0x1011d1ea*/
case 1: /*0x1011d1dc*/
v3 = 0; /*0x1011d1ec*/
v12 = -96; /*0x1011d1ee*/
break; /*0x1011d1f3*/
case 2: /*0x1011d1dc*/
v3 = 64; /*0x1011d1f5*/
v12 = -64; /*0x1011d1f7*/
break; /*0x1011d1fc*/
case 3: /*0x1011d1dc*/
v3 = 80; /*0x1011d1fe*/
v12 = -63; /*0x1011d200*/
break; /*0x1011d205*/
case 4: /*0x1011d1dc*/
v3 = 96; /*0x1011d207*/
v12 = -62; /*0x1011d209*/
break; /*0x1011d20e*/
default:
v3 = 112; /*0x1011d210*/
v12 = -61; /*0x1011d212*/
break; /*0x1011d212*/
}
v4 = a1; /*0x1011d217*/
v6 = 0; /*0x1011d21f*/
if ( a1 < 4 ) /*0x1011d228*/
{
v13 = &byte_109B5DE0[26064 * a1]; /*0x1011d23e*/
byte_109B61A4[26064 * a1] = 100; /*0x1011d242*/
for ( i = 32; i != 0; --i ) /*0x1011d249*/
{
*v13 = v3; /*0x1011d254*/
v13 += 30; /*0x1011d25b*/
}
if ( v3 != 0 ) /*0x1011d265*/
{
byte_109B61A8[26064 * a1] = 1; /*0x1011d27d*/
for ( j = 0; j < 0x10; ++j ) /*0x1011d286*/
{
*(_BYTE *)(v6 + a3) = -117; /*0x1011d294*/
v9 = v6 + 1; /*0x1011d29a*/
*(_BYTE *)(v9 + a3) = (j + 16 * a1) | 0x80; /*0x1011d29e*/
*(_BYTE *)(++v9 + a3) = -108; /*0x1011d2a2*/
*(_BYTE *)(++v9 + a3) = v3 | a1 | 0x80; /*0x1011d2a7*/
v6 = v9 + 1; /*0x1011d2aa*/
}
v4 = a1; /*0x1011d2b1*/
}
else
{
byte_109B61A8[26064 * a1] = 0; /*0x1011d267*/
}
}
*(_BYTE *)(v6 + a3) = -14; /*0x1011d2b5*/
*(_BYTE *)(v6 + a3 + 1) = v4; /*0x1011d2b9*/
v10 = v6 + 1; /*0x1011d2c1*/
*(_BYTE *)(v10 + a3 + 1) = 101; /*0x1011d2c2*/
*(_BYTE *)(++v10 + a3 + 1) = 65; /*0x1011d2c8*/
*(_BYTE *)(++v10 + a3 + 1) = 8; /*0x1011d2ce*/
*(_BYTE *)(++v10 + a3 + 1) = 0; /*0x1011d2d4*/
v10 += 2; /*0x1011d2da*/
*(_BYTE *)(v10 + a3) = 8; /*0x1011d2db*/
*(_BYTE *)(++v10 + a3) = 0; /*0x1011d2e0*/
*(_BYTE *)(++v10 + a3) = v12; /*0x1011d2e5*/
return v10 + 1; /*0x1011d2e8*/
}
