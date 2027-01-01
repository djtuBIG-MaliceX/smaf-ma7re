// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021DF30
// address: 0x1021df30
// end: 0x1021e32c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021DF30(__int16 a1, unsigned __int8 *a2)
{
int v2; // eax
__int16 v3; // ax
unsigned __int8 *v4; // eax
int v6; // eax
int v7; // esi
unsigned int v8; // edx
unsigned __int8 *v9; // eax
__int16 v10; // dx
int v11; // eax
__int16 v12; // ax
unsigned __int8 *v13; // eax
int v14; // [esp+4h] [ebp-4h] BYREF

if ( (_BYTE)a1 == 0 ) /*0x1021df38*/
{
v2 = word_1067CB20[(unsigned __int16)word_10A75246[0]] /*0x1021df7b*/
+ (unsigned __int16)word_10A75248[0]
* (word_1067CB40[(unsigned __int16)word_10A75246[0]] - word_1067CB20[(unsigned __int16)word_10A75246[0]])
/ 127;
word_10A74F9A = v2 >> 6; /*0x1021df88*/
if ( v2 < 1 ) /*0x1021df90*/
{
word_10A74F9C = 0; /*0x1021df95*/
LABEL_18:
v4 = a2; /*0x1021e049*/
word_10A74F66[a2[2]] = 0x7FFF; /*0x1021e056*/
word_10A74F66[v4[1]] = 0x7FFF; /*0x1021e065*/
word_10A74F66[v4[7]] = 0x7FFF; /*0x1021e071*/
word_10A74F66[v4[6]] = 0x7FFF; /*0x1021e07d*/
word_10A74F66[v4[3]] = 4096; /*0x1021e089*/
word_10A74F66[v4[4]] = -8192; /*0x1021e09a*/
return sub_10214600(a1: 7u, a2: v4 + 1); /*0x1021e0ae*/
}
if ( v2 >= 2 ) /*0x1021dfa7*/
{
if ( v2 < 4 ) /*0x1021dfbd*/
{
word_10A74F9C = (32 * (_BYTE)v2) & 0x7F | 0x100; /*0x1021dfcd*/
goto LABEL_18; /*0x1021dfd5*/
}
if ( v2 >= 8 ) /*0x1021dfda*/
{
if ( v2 < 16 ) /*0x1021dfec*/
{
word_10A74F9C = (8 * (_BYTE)v2) & 0x7F | 0x200; /*0x1021dffc*/
goto LABEL_18; /*0x1021e004*/
}
if ( v2 >= 32 ) /*0x1021e009*/
{
if ( v2 < 64 ) /*0x1021e01b*/
{
word_10A74F9C = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x1021e02a*/
goto LABEL_18; /*0x1021e032*/
}
v3 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x1021e039*/
}
else
{
v3 = (4 * (_BYTE)v2) & 0x7F | 0x280; /*0x1021e011*/
}
}
else
{
v3 = (16 * (_BYTE)v2) & 0x7F | 0x180; /*0x1021dfe2*/
}
}
else
{
v3 = (-64 * (_BYTE)v2) & 0x7F | 0x80; /*0x1021dfb0*/
}
word_10A74F9C = v3; /*0x1021e041*/
goto LABEL_18; /*0x1021e041*/
}
if ( (_BYTE)a1 == 1 ) /*0x1021e0bf*/
{
v6 = (unsigned __int16)word_10A75246[0]; /*0x1021e0c5*/
v7 = word_1067B110[v6]; /*0x1021e0c7*/
v8 = (int)((unsigned __int64)(2164392969LL * (unsigned __int16)word_10A75248[0] * (word_1067B130[v6] - v7)) >> 32) >> 6; /*0x1021e0ea*/
word_10A74F9C = v7 + v8 + (v8 >> 31); /*0x1021e0f9*/
word_10A74F9A = (int)(v7 + v8 + (v8 >> 31)) >> 6; /*0x1021e107*/
sub_10077880( /*0x1021e14a*/
a1: (unsigned __int16)word_1067B230[(unsigned __int16)word_10A75246[0] + 16 * (unsigned __int16)word_10A75248[0] / 127],
a2: &v14,
a3: &a1);
v9 = a2; /*0x1021e14f*/
word_10A74F66[a2[2]] = (_WORD)v14 << 6; /*0x1021e15e*/
word_10A74F66[v9[1]] = word_10A74F66[v9[2]]; /*0x1021e179*/
v10 = a1; /*0x1021e185*/
word_10A74F66[v9[7]] = a1; /*0x1021e18a*/
word_10A74F66[v9[6]] = v10; /*0x1021e196*/
word_10A74F66[v9[3]] = 0x4000; /*0x1021e1a2*/
word_10A74F66[v9[4]] = -8192; /*0x1021e1b6*/
return sub_10214600(a1: 7u, a2: v9 + 1); /*0x1021e1ca*/
}
v11 = word_1067CB20[(unsigned __int16)word_10A75246[0]] /*0x1021e1fa*/
+ (unsigned __int16)word_10A75248[0]
* (word_1067CB40[(unsigned __int16)word_10A75246[0]] - word_1067CB20[(unsigned __int16)word_10A75246[0]])
/ 127;
word_10A74F9A = v11 >> 6; /*0x1021e207*/
if ( v11 >= 1 ) /*0x1021e20f*/
{
if ( v11 >= 2 ) /*0x1021e226*/
{
if ( v11 < 4 ) /*0x1021e23c*/
{
word_10A74F9C = (32 * (_BYTE)v11) & 0x7F | 0x100; /*0x1021e24c*/
goto LABEL_37; /*0x1021e254*/
}
if ( v11 >= 8 ) /*0x1021e259*/
{
if ( v11 < 16 ) /*0x1021e26b*/
{
word_10A74F9C = (8 * (_BYTE)v11) & 0x7F | 0x200; /*0x1021e27b*/
goto LABEL_37; /*0x1021e283*/
}
if ( v11 >= 32 ) /*0x1021e288*/
{
if ( v11 < 64 ) /*0x1021e29a*/
{
word_10A74F9C = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x1021e2a9*/
goto LABEL_37; /*0x1021e2b1*/
}
v12 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x1021e2b8*/
}
else
{
v12 = (4 * (_BYTE)v11) & 0x7F | 0x280; /*0x1021e290*/
}
}
else
{
v12 = (16 * (_BYTE)v11) & 0x7F | 0x180; /*0x1021e261*/
}
}
else
{
v12 = (-64 * (_BYTE)v11) & 0x7F | 0x80; /*0x1021e22f*/
}
word_10A74F9C = v12; /*0x1021e2c0*/
goto LABEL_37; /*0x1021e2c0*/
}
word_10A74F9C = 0; /*0x1021e214*/
LABEL_37:
v13 = a2; /*0x1021e2c8*/
word_10A74F66[a2[2]] = 0x7FFF; /*0x1021e2d5*/
word_10A74F66[v13[1]] = 0x7FFF; /*0x1021e2e4*/
word_10A74F66[v13[7]] = 0x7FFF; /*0x1021e2f0*/
word_10A74F66[v13[6]] = 0x7FFF; /*0x1021e2fc*/
word_10A74F66[v13[3]] = 0x7FFF; /*0x1021e308*/
word_10A74F66[v13[4]] = -2048; /*0x1021e317*/
return sub_10214600(a1: 7u, a2: v13 + 1); /*0x1021e0ac*/
}
