// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AD160
// address: 0x101ad160
// end: 0x101ad426
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101AD160(__int16 a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned __int8 *v5; // eax
__int16 v6; // cx
__int16 v7; // cx
__int16 v8; // cx
unsigned int v10; // [esp+4h] [ebp-8h]
__int16 v11; // [esp+4h] [ebp-8h]
int v12; // [esp+8h] [ebp-4h] BYREF

if ( (_BYTE)a1 != 0 ) /*0x101ad16a*/
{
if ( (_BYTE)a1 == 1 ) /*0x101ad221*/
{
v10 = word_105AD1F8[a2]; /*0x101ad23f*/
sub_10077880(a1: v10, a2: &v12, a3: &a1); /*0x101ad243*/
v4 = a4; /*0x101ad248*/
word_10A1A646[a4[2]] = (_WORD)v12 << 6; /*0x101ad257*/
v5 = a3; /*0x101ad26b*/
word_10A1A646[a3[2]] = word_10A1A646[v4[2]]; /*0x101ad273*/
word_10A1A646[v4[1]] = word_10A1A646[v5[2]]; /*0x101ad28b*/
word_10A1A646[v5[1]] = word_10A1A646[v4[1]]; /*0x101ad2a3*/
v7 = a1; /*0x101ad2af*/
word_10A1A646[v4[7]] = a1; /*0x101ad2b4*/
word_10A1A646[v5[7]] = v7; /*0x101ad2c0*/
word_10A1A646[v4[6]] = v7; /*0x101ad2cc*/
word_10A1A646[v5[6]] = v7; /*0x101ad2d8*/
v11 = (__int16)v10 >> 4; /*0x101ad2ec*/
v8 = 10; /*0x101ad2f5*/
if ( v11 <= 10 ) /*0x101ad2fa*/
v8 = v11; /*0x101ad2fc*/
word_10A1A646[*v4] = (v8 + 245) << 6; /*0x101ad30c*/
word_10A1A646[*v5] = word_10A1A646[*v4]; /*0x101ad322*/
word_10A1A646[v4[3]] = 0x2000; /*0x101ad333*/
word_10A1A646[v5[3]] = 0x2000; /*0x101ad33f*/
v6 = -4096; /*0x101ad347*/
}
else
{
v4 = a4; /*0x101ad351*/
word_10A1A646[*a4] = 0x4000; /*0x101ad35d*/
v5 = a3; /*0x101ad365*/
word_10A1A646[*a3] = 0x4000; /*0x101ad36c*/
word_10A1A646[v4[2]] = 0x7FFF; /*0x101ad37d*/
word_10A1A646[v5[2]] = 0x7FFF; /*0x101ad389*/
word_10A1A646[v4[1]] = 0x7FFF; /*0x101ad395*/
word_10A1A646[v5[1]] = 0x7FFF; /*0x101ad3a1*/
word_10A1A646[v4[7]] = 0x7FFF; /*0x101ad3ad*/
word_10A1A646[v5[7]] = 0x7FFF; /*0x101ad3b9*/
word_10A1A646[v4[6]] = 0x7FFF; /*0x101ad3c5*/
word_10A1A646[v5[6]] = 0x7FFF; /*0x101ad3d1*/
word_10A1A646[v4[3]] = 0x7FFF; /*0x101ad3dd*/
word_10A1A646[v5[3]] = 0x7FFF; /*0x101ad3e9*/
v6 = -2048; /*0x101ad3f1*/
}
}
else
{
v4 = a4; /*0x101ad170*/
word_10A1A646[*a4] = 0x4000; /*0x101ad17c*/
v5 = a3; /*0x101ad184*/
word_10A1A646[*a3] = 0x4000; /*0x101ad18b*/
word_10A1A646[v4[2]] = 0x7FFF; /*0x101ad19c*/
word_10A1A646[v5[2]] = 0x7FFF; /*0x101ad1a8*/
word_10A1A646[v4[1]] = 0x7FFF; /*0x101ad1b4*/
word_10A1A646[v5[1]] = 0x7FFF; /*0x101ad1c0*/
word_10A1A646[v4[7]] = 0x7FFF; /*0x101ad1cc*/
word_10A1A646[v5[7]] = 0x7FFF; /*0x101ad1d8*/
word_10A1A646[v4[6]] = 0x7FFF; /*0x101ad1e4*/
word_10A1A646[v5[6]] = 0x7FFF; /*0x101ad1f0*/
word_10A1A646[v4[3]] = 2048; /*0x101ad201*/
word_10A1A646[v5[3]] = 2048; /*0x101ad20d*/
v6 = -4096; /*0x101ad215*/
}
word_10A1A646[v4[4]] = v6; /*0x101ad3fa*/
word_10A1A646[v5[4]] = v6; /*0x101ad409*/
sub_101A3D90(a1: 8u, a2: v5); /*0x101ad411*/
return sub_101A3D90(a1: 8u, a2: v4); /*0x101ad421*/
}
