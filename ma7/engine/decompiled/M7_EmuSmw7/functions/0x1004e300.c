// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E300
// address: 0x1004e300
// end: 0x1004e41d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E300(unsigned int a1, int a2, int a3)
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

switch ( a2 ) /*0x1004e30c*/
{
case 0: /*0x1004e30c*/
v3 = 0; /*0x1004e313*/
v12 = 0x80; /*0x1004e315*/
break; /*0x1004e31a*/
case 1: /*0x1004e30c*/
v3 = 0; /*0x1004e31c*/
v12 = -96; /*0x1004e31e*/
break; /*0x1004e323*/
case 2: /*0x1004e30c*/
v3 = 64; /*0x1004e325*/
v12 = -64; /*0x1004e327*/
break; /*0x1004e32c*/
case 3: /*0x1004e30c*/
v3 = 80; /*0x1004e32e*/
v12 = -63; /*0x1004e330*/
break; /*0x1004e335*/
case 4: /*0x1004e30c*/
v3 = 96; /*0x1004e337*/
v12 = -62; /*0x1004e339*/
break; /*0x1004e33e*/
default:
v3 = 112; /*0x1004e340*/
v12 = -61; /*0x1004e342*/
break; /*0x1004e342*/
}
v4 = a1; /*0x1004e347*/
v6 = 0; /*0x1004e34f*/
if ( a1 < 4 ) /*0x1004e358*/
{
v13 = &byte_107D0028[26064 * a1]; /*0x1004e36e*/
byte_107D03EC[26064 * a1] = 100; /*0x1004e372*/
for ( i = 32; i != 0; --i ) /*0x1004e379*/
{
*v13 = v3; /*0x1004e384*/
v13 += 30; /*0x1004e38b*/
}
if ( v3 != 0 ) /*0x1004e395*/
{
byte_107D03F0[26064 * a1] = 1; /*0x1004e3ad*/
for ( j = 0; j < 0x10; ++j ) /*0x1004e3b6*/
{
*(_BYTE *)(v6 + a3) = -117; /*0x1004e3c4*/
v9 = v6 + 1; /*0x1004e3ca*/
*(_BYTE *)(v9 + a3) = (j + 16 * a1) | 0x80; /*0x1004e3ce*/
*(_BYTE *)(++v9 + a3) = -108; /*0x1004e3d2*/
*(_BYTE *)(++v9 + a3) = v3 | a1 | 0x80; /*0x1004e3d7*/
v6 = v9 + 1; /*0x1004e3da*/
}
v4 = a1; /*0x1004e3e1*/
}
else
{
byte_107D03F0[26064 * a1] = 0; /*0x1004e397*/
}
}
*(_BYTE *)(v6 + a3) = -14; /*0x1004e3e5*/
*(_BYTE *)(v6 + a3 + 1) = v4; /*0x1004e3e9*/
v10 = v6 + 1; /*0x1004e3f1*/
*(_BYTE *)(v10 + a3 + 1) = 101; /*0x1004e3f2*/
*(_BYTE *)(++v10 + a3 + 1) = 65; /*0x1004e3f8*/
*(_BYTE *)(++v10 + a3 + 1) = 8; /*0x1004e3fe*/
*(_BYTE *)(++v10 + a3 + 1) = 0; /*0x1004e404*/
v10 += 2; /*0x1004e40a*/
*(_BYTE *)(v10 + a3) = 8; /*0x1004e40b*/
*(_BYTE *)(++v10 + a3) = 0; /*0x1004e410*/
*(_BYTE *)(++v10 + a3) = v12; /*0x1004e415*/
return v10 + 1; /*0x1004e418*/
}
