// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10146120
// address: 0x10146120
// end: 0x101463e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10146120(__int16 a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned __int8 *v5; // eax
__int16 v6; // cx
__int16 v7; // cx
__int16 v8; // cx
unsigned int v10; // [esp+4h] [ebp-8h]
__int16 v11; // [esp+4h] [ebp-8h]
int v12; // [esp+8h] [ebp-4h] BYREF

if ( (_BYTE)a1 != 0 ) /*0x1014612a*/
{
if ( (_BYTE)a1 == 1 ) /*0x101461e1*/
{
v10 = word_104E0630[a2]; /*0x101461ff*/
sub_10077880(a1: v10, a2: &v12, a3: &a1); /*0x10146203*/
v4 = a4; /*0x10146208*/
word_109DA3DE[a4[2]] = (_WORD)v12 << 6; /*0x10146217*/
v5 = a3; /*0x1014622b*/
word_109DA3DE[a3[2]] = word_109DA3DE[v4[2]]; /*0x10146233*/
word_109DA3DE[v4[1]] = word_109DA3DE[v5[2]]; /*0x1014624b*/
word_109DA3DE[v5[1]] = word_109DA3DE[v4[1]]; /*0x10146263*/
v7 = a1; /*0x1014626f*/
word_109DA3DE[v4[7]] = a1; /*0x10146274*/
word_109DA3DE[v5[7]] = v7; /*0x10146280*/
word_109DA3DE[v4[6]] = v7; /*0x1014628c*/
word_109DA3DE[v5[6]] = v7; /*0x10146298*/
v11 = (__int16)v10 >> 4; /*0x101462ac*/
v8 = 10; /*0x101462b5*/
if ( v11 <= 10 ) /*0x101462ba*/
v8 = v11; /*0x101462bc*/
word_109DA3DE[*v4] = (v8 + 245) << 6; /*0x101462cc*/
word_109DA3DE[*v5] = word_109DA3DE[*v4]; /*0x101462e2*/
word_109DA3DE[v4[3]] = 0x2000; /*0x101462f3*/
word_109DA3DE[v5[3]] = 0x2000; /*0x101462ff*/
v6 = -4096; /*0x10146307*/
}
else
{
v4 = a4; /*0x10146311*/
word_109DA3DE[*a4] = 0x4000; /*0x1014631d*/
v5 = a3; /*0x10146325*/
word_109DA3DE[*a3] = 0x4000; /*0x1014632c*/
word_109DA3DE[v4[2]] = 0x7FFF; /*0x1014633d*/
word_109DA3DE[v5[2]] = 0x7FFF; /*0x10146349*/
word_109DA3DE[v4[1]] = 0x7FFF; /*0x10146355*/
word_109DA3DE[v5[1]] = 0x7FFF; /*0x10146361*/
word_109DA3DE[v4[7]] = 0x7FFF; /*0x1014636d*/
word_109DA3DE[v5[7]] = 0x7FFF; /*0x10146379*/
word_109DA3DE[v4[6]] = 0x7FFF; /*0x10146385*/
word_109DA3DE[v5[6]] = 0x7FFF; /*0x10146391*/
word_109DA3DE[v4[3]] = 0x7FFF; /*0x1014639d*/
word_109DA3DE[v5[3]] = 0x7FFF; /*0x101463a9*/
v6 = -2048; /*0x101463b1*/
}
}
else
{
v4 = a4; /*0x10146130*/
word_109DA3DE[*a4] = 0x4000; /*0x1014613c*/
v5 = a3; /*0x10146144*/
word_109DA3DE[*a3] = 0x4000; /*0x1014614b*/
word_109DA3DE[v4[2]] = 0x7FFF; /*0x1014615c*/
word_109DA3DE[v5[2]] = 0x7FFF; /*0x10146168*/
word_109DA3DE[v4[1]] = 0x7FFF; /*0x10146174*/
word_109DA3DE[v5[1]] = 0x7FFF; /*0x10146180*/
word_109DA3DE[v4[7]] = 0x7FFF; /*0x1014618c*/
word_109DA3DE[v5[7]] = 0x7FFF; /*0x10146198*/
word_109DA3DE[v4[6]] = 0x7FFF; /*0x101461a4*/
word_109DA3DE[v5[6]] = 0x7FFF; /*0x101461b0*/
word_109DA3DE[v4[3]] = 2048; /*0x101461c1*/
word_109DA3DE[v5[3]] = 2048; /*0x101461cd*/
v6 = -4096; /*0x101461d5*/
}
word_109DA3DE[v4[4]] = v6; /*0x101463ba*/
word_109DA3DE[v5[4]] = v6; /*0x101463c9*/
sub_1013CAF0(a1: 8u, a2: v5); /*0x101463d1*/
return sub_1013CAF0(a1: 8u, a2: v4); /*0x101463e1*/
}
