// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10077B00
// address: 0x10077b00
// end: 0x10077dc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10077B00(__int16 a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned __int8 *v5; // eax
__int16 v6; // cx
__int16 v7; // cx
__int16 v8; // cx
unsigned int v10; // [esp+4h] [ebp-8h]
__int16 v11; // [esp+4h] [ebp-8h]
int v12; // [esp+8h] [ebp-4h] BYREF

if ( (_BYTE)a1 != 0 ) /*0x10077b0a*/
{
if ( (_BYTE)a1 == 1 ) /*0x10077bc1*/
{
v10 = word_10346EA0[a2]; /*0x10077bdf*/
sub_10077880(a1: v10, a2: &v12, a3: &a1); /*0x10077be3*/
v4 = a4; /*0x10077be8*/
word_10959F0E[a4[2]] = (_WORD)v12 << 6; /*0x10077bf7*/
v5 = a3; /*0x10077c0b*/
word_10959F0E[a3[2]] = word_10959F0E[v4[2]]; /*0x10077c13*/
word_10959F0E[v4[1]] = word_10959F0E[v5[2]]; /*0x10077c2b*/
word_10959F0E[v5[1]] = word_10959F0E[v4[1]]; /*0x10077c43*/
v7 = a1; /*0x10077c4f*/
word_10959F0E[v4[7]] = a1; /*0x10077c54*/
word_10959F0E[v5[7]] = v7; /*0x10077c60*/
word_10959F0E[v4[6]] = v7; /*0x10077c6c*/
word_10959F0E[v5[6]] = v7; /*0x10077c78*/
v11 = (__int16)v10 >> 4; /*0x10077c8c*/
v8 = 10; /*0x10077c95*/
if ( v11 <= 10 ) /*0x10077c9a*/
v8 = v11; /*0x10077c9c*/
word_10959F0E[*v4] = (v8 + 245) << 6; /*0x10077cac*/
word_10959F0E[*v5] = word_10959F0E[*v4]; /*0x10077cc2*/
word_10959F0E[v4[3]] = 0x2000; /*0x10077cd3*/
word_10959F0E[v5[3]] = 0x2000; /*0x10077cdf*/
v6 = -4096; /*0x10077ce7*/
}
else
{
v4 = a4; /*0x10077cf1*/
word_10959F0E[*a4] = 0x4000; /*0x10077cfd*/
v5 = a3; /*0x10077d05*/
word_10959F0E[*a3] = 0x4000; /*0x10077d0c*/
word_10959F0E[v4[2]] = 0x7FFF; /*0x10077d1d*/
word_10959F0E[v5[2]] = 0x7FFF; /*0x10077d29*/
word_10959F0E[v4[1]] = 0x7FFF; /*0x10077d35*/
word_10959F0E[v5[1]] = 0x7FFF; /*0x10077d41*/
word_10959F0E[v4[7]] = 0x7FFF; /*0x10077d4d*/
word_10959F0E[v5[7]] = 0x7FFF; /*0x10077d59*/
word_10959F0E[v4[6]] = 0x7FFF; /*0x10077d65*/
word_10959F0E[v5[6]] = 0x7FFF; /*0x10077d71*/
word_10959F0E[v4[3]] = 0x7FFF; /*0x10077d7d*/
word_10959F0E[v5[3]] = 0x7FFF; /*0x10077d89*/
v6 = -2048; /*0x10077d91*/
}
}
else
{
v4 = a4; /*0x10077b10*/
word_10959F0E[*a4] = 0x4000; /*0x10077b1c*/
v5 = a3; /*0x10077b24*/
word_10959F0E[*a3] = 0x4000; /*0x10077b2b*/
word_10959F0E[v4[2]] = 0x7FFF; /*0x10077b3c*/
word_10959F0E[v5[2]] = 0x7FFF; /*0x10077b48*/
word_10959F0E[v4[1]] = 0x7FFF; /*0x10077b54*/
word_10959F0E[v5[1]] = 0x7FFF; /*0x10077b60*/
word_10959F0E[v4[7]] = 0x7FFF; /*0x10077b6c*/
word_10959F0E[v5[7]] = 0x7FFF; /*0x10077b78*/
word_10959F0E[v4[6]] = 0x7FFF; /*0x10077b84*/
word_10959F0E[v5[6]] = 0x7FFF; /*0x10077b90*/
word_10959F0E[v4[3]] = 2048; /*0x10077ba1*/
word_10959F0E[v5[3]] = 2048; /*0x10077bad*/
v6 = -4096; /*0x10077bb5*/
}
word_10959F0E[v4[4]] = v6; /*0x10077d9a*/
word_10959F0E[v5[4]] = v6; /*0x10077da9*/
sub_1006E6E0(a1: 8u, a2: v5); /*0x10077db1*/
return sub_1006E6E0(a1: 8u, a2: v4); /*0x10077dc1*/
}
