// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027EB00
// address: 0x1027eb00
// end: 0x1027eefc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027EB00(__int16 a1, unsigned __int8 *a2)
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

if ( (_BYTE)a1 == 0 ) /*0x1027eb08*/
{
v2 = word_107456E8[(unsigned __int16)word_10AB53AE[0]] /*0x1027eb4b*/
+ (unsigned __int16)word_10AB53B0[0]
* (word_10745708[(unsigned __int16)word_10AB53AE[0]] - word_107456E8[(unsigned __int16)word_10AB53AE[0]])
/ 127;
word_10AB5102 = v2 >> 6; /*0x1027eb58*/
if ( v2 < 1 ) /*0x1027eb60*/
{
word_10AB5104 = 0; /*0x1027eb65*/
LABEL_18:
v4 = a2; /*0x1027ec19*/
word_10AB50CE[a2[2]] = 0x7FFF; /*0x1027ec26*/
word_10AB50CE[v4[1]] = 0x7FFF; /*0x1027ec35*/
word_10AB50CE[v4[7]] = 0x7FFF; /*0x1027ec41*/
word_10AB50CE[v4[6]] = 0x7FFF; /*0x1027ec4d*/
word_10AB50CE[v4[3]] = 4096; /*0x1027ec59*/
word_10AB50CE[v4[4]] = -8192; /*0x1027ec6a*/
return sub_10275200(a1: 7u, a2: v4 + 1); /*0x1027ec7e*/
}
if ( v2 >= 2 ) /*0x1027eb77*/
{
if ( v2 < 4 ) /*0x1027eb8d*/
{
word_10AB5104 = (32 * (_BYTE)v2) & 0x7F | 0x100; /*0x1027eb9d*/
goto LABEL_18; /*0x1027eba5*/
}
if ( v2 >= 8 ) /*0x1027ebaa*/
{
if ( v2 < 16 ) /*0x1027ebbc*/
{
word_10AB5104 = (8 * (_BYTE)v2) & 0x7F | 0x200; /*0x1027ebcc*/
goto LABEL_18; /*0x1027ebd4*/
}
if ( v2 >= 32 ) /*0x1027ebd9*/
{
if ( v2 < 64 ) /*0x1027ebeb*/
{
word_10AB5104 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x1027ebfa*/
goto LABEL_18; /*0x1027ec02*/
}
v3 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x1027ec09*/
}
else
{
v3 = (4 * (_BYTE)v2) & 0x7F | 0x280; /*0x1027ebe1*/
}
}
else
{
v3 = (16 * (_BYTE)v2) & 0x7F | 0x180; /*0x1027ebb2*/
}
}
else
{
v3 = (-64 * (_BYTE)v2) & 0x7F | 0x80; /*0x1027eb80*/
}
word_10AB5104 = v3; /*0x1027ec11*/
goto LABEL_18; /*0x1027ec11*/
}
if ( (_BYTE)a1 == 1 ) /*0x1027ec8f*/
{
v6 = (unsigned __int16)word_10AB53AE[0]; /*0x1027ec95*/
v7 = word_10743CD8[v6]; /*0x1027ec97*/
v8 = (int)((unsigned __int64)(2164392969LL * (unsigned __int16)word_10AB53B0[0] * (word_10743CF8[v6] - v7)) >> 32) >> 6; /*0x1027ecba*/
word_10AB5104 = v7 + v8 + (v8 >> 31); /*0x1027ecc9*/
word_10AB5102 = (int)(v7 + v8 + (v8 >> 31)) >> 6; /*0x1027ecd7*/
sub_10077880( /*0x1027ed1a*/
a1: (unsigned __int16)word_10743DF8[(unsigned __int16)word_10AB53AE[0] + 16 * (unsigned __int16)word_10AB53B0[0] / 127],
a2: &v14,
a3: &a1);
v9 = a2; /*0x1027ed1f*/
word_10AB50CE[a2[2]] = (_WORD)v14 << 6; /*0x1027ed2e*/
word_10AB50CE[v9[1]] = word_10AB50CE[v9[2]]; /*0x1027ed49*/
v10 = a1; /*0x1027ed55*/
word_10AB50CE[v9[7]] = a1; /*0x1027ed5a*/
word_10AB50CE[v9[6]] = v10; /*0x1027ed66*/
word_10AB50CE[v9[3]] = 0x4000; /*0x1027ed72*/
word_10AB50CE[v9[4]] = -8192; /*0x1027ed86*/
return sub_10275200(a1: 7u, a2: v9 + 1); /*0x1027ed9a*/
}
v11 = word_107456E8[(unsigned __int16)word_10AB53AE[0]] /*0x1027edca*/
+ (unsigned __int16)word_10AB53B0[0]
* (word_10745708[(unsigned __int16)word_10AB53AE[0]] - word_107456E8[(unsigned __int16)word_10AB53AE[0]])
/ 127;
word_10AB5102 = v11 >> 6; /*0x1027edd7*/
if ( v11 >= 1 ) /*0x1027eddf*/
{
if ( v11 >= 2 ) /*0x1027edf6*/
{
if ( v11 < 4 ) /*0x1027ee0c*/
{
word_10AB5104 = (32 * (_BYTE)v11) & 0x7F | 0x100; /*0x1027ee1c*/
goto LABEL_37; /*0x1027ee24*/
}
if ( v11 >= 8 ) /*0x1027ee29*/
{
if ( v11 < 16 ) /*0x1027ee3b*/
{
word_10AB5104 = (8 * (_BYTE)v11) & 0x7F | 0x200; /*0x1027ee4b*/
goto LABEL_37; /*0x1027ee53*/
}
if ( v11 >= 32 ) /*0x1027ee58*/
{
if ( v11 < 64 ) /*0x1027ee6a*/
{
word_10AB5104 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x1027ee79*/
goto LABEL_37; /*0x1027ee81*/
}
v12 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x1027ee88*/
}
else
{
v12 = (4 * (_BYTE)v11) & 0x7F | 0x280; /*0x1027ee60*/
}
}
else
{
v12 = (16 * (_BYTE)v11) & 0x7F | 0x180; /*0x1027ee31*/
}
}
else
{
v12 = (-64 * (_BYTE)v11) & 0x7F | 0x80; /*0x1027edff*/
}
word_10AB5104 = v12; /*0x1027ee90*/
goto LABEL_37; /*0x1027ee90*/
}
word_10AB5104 = 0; /*0x1027ede4*/
LABEL_37:
v13 = a2; /*0x1027ee98*/
word_10AB50CE[a2[2]] = 0x7FFF; /*0x1027eea5*/
word_10AB50CE[v13[1]] = 0x7FFF; /*0x1027eeb4*/
word_10AB50CE[v13[7]] = 0x7FFF; /*0x1027eec0*/
word_10AB50CE[v13[6]] = 0x7FFF; /*0x1027eecc*/
word_10AB50CE[v13[3]] = 0x7FFF; /*0x1027eed8*/
word_10AB50CE[v13[4]] = -2048; /*0x1027eee7*/
return sub_10275200(a1: 7u, a2: v13 + 1); /*0x1027ec7c*/
}
