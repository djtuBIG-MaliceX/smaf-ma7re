// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DEAF0
// address: 0x100deaf0
// end: 0x100dedb6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DEAF0(__int16 a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned __int8 *v5; // eax
__int16 v6; // cx
__int16 v7; // cx
__int16 v8; // cx
unsigned int v10; // [esp+4h] [ebp-8h]
__int16 v11; // [esp+4h] [ebp-8h]
int v12; // [esp+8h] [ebp-4h] BYREF

if ( (_BYTE)a1 != 0 ) /*0x100deafa*/
{
if ( (_BYTE)a1 == 1 ) /*0x100debb1*/
{
v10 = word_10413A68[a2]; /*0x100debcf*/
sub_10077880(a1: v10, a2: &v12, a3: &a1); /*0x100debd3*/
v4 = a4; /*0x100debd8*/
word_1099A176[a4[2]] = (_WORD)v12 << 6; /*0x100debe7*/
v5 = a3; /*0x100debfb*/
word_1099A176[a3[2]] = word_1099A176[v4[2]]; /*0x100dec03*/
word_1099A176[v4[1]] = word_1099A176[v5[2]]; /*0x100dec1b*/
word_1099A176[v5[1]] = word_1099A176[v4[1]]; /*0x100dec33*/
v7 = a1; /*0x100dec3f*/
word_1099A176[v4[7]] = a1; /*0x100dec44*/
word_1099A176[v5[7]] = v7; /*0x100dec50*/
word_1099A176[v4[6]] = v7; /*0x100dec5c*/
word_1099A176[v5[6]] = v7; /*0x100dec68*/
v11 = (__int16)v10 >> 4; /*0x100dec7c*/
v8 = 10; /*0x100dec85*/
if ( v11 <= 10 ) /*0x100dec8a*/
v8 = v11; /*0x100dec8c*/
word_1099A176[*v4] = (v8 + 245) << 6; /*0x100dec9c*/
word_1099A176[*v5] = word_1099A176[*v4]; /*0x100decb2*/
word_1099A176[v4[3]] = 0x2000; /*0x100decc3*/
word_1099A176[v5[3]] = 0x2000; /*0x100deccf*/
v6 = -4096; /*0x100decd7*/
}
else
{
v4 = a4; /*0x100dece1*/
word_1099A176[*a4] = 0x4000; /*0x100deced*/
v5 = a3; /*0x100decf5*/
word_1099A176[*a3] = 0x4000; /*0x100decfc*/
word_1099A176[v4[2]] = 0x7FFF; /*0x100ded0d*/
word_1099A176[v5[2]] = 0x7FFF; /*0x100ded19*/
word_1099A176[v4[1]] = 0x7FFF; /*0x100ded25*/
word_1099A176[v5[1]] = 0x7FFF; /*0x100ded31*/
word_1099A176[v4[7]] = 0x7FFF; /*0x100ded3d*/
word_1099A176[v5[7]] = 0x7FFF; /*0x100ded49*/
word_1099A176[v4[6]] = 0x7FFF; /*0x100ded55*/
word_1099A176[v5[6]] = 0x7FFF; /*0x100ded61*/
word_1099A176[v4[3]] = 0x7FFF; /*0x100ded6d*/
word_1099A176[v5[3]] = 0x7FFF; /*0x100ded79*/
v6 = -2048; /*0x100ded81*/
}
}
else
{
v4 = a4; /*0x100deb00*/
word_1099A176[*a4] = 0x4000; /*0x100deb0c*/
v5 = a3; /*0x100deb14*/
word_1099A176[*a3] = 0x4000; /*0x100deb1b*/
word_1099A176[v4[2]] = 0x7FFF; /*0x100deb2c*/
word_1099A176[v5[2]] = 0x7FFF; /*0x100deb38*/
word_1099A176[v4[1]] = 0x7FFF; /*0x100deb44*/
word_1099A176[v5[1]] = 0x7FFF; /*0x100deb50*/
word_1099A176[v4[7]] = 0x7FFF; /*0x100deb5c*/
word_1099A176[v5[7]] = 0x7FFF; /*0x100deb68*/
word_1099A176[v4[6]] = 0x7FFF; /*0x100deb74*/
word_1099A176[v5[6]] = 0x7FFF; /*0x100deb80*/
word_1099A176[v4[3]] = 2048; /*0x100deb91*/
word_1099A176[v5[3]] = 2048; /*0x100deb9d*/
v6 = -4096; /*0x100deba5*/
}
word_1099A176[v4[4]] = v6; /*0x100ded8a*/
word_1099A176[v5[4]] = v6; /*0x100ded99*/
sub_100D54C0(a1: 8u, a2: v5); /*0x100deda1*/
return sub_100D54C0(a1: 8u, a2: v4); /*0x100dedb1*/
}
