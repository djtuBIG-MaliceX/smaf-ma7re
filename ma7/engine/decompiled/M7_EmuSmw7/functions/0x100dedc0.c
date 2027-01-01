// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DEDC0
// address: 0x100dedc0
// end: 0x100df1bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DEDC0(__int16 a1, unsigned __int8 *a2)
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

if ( (_BYTE)a1 == 0 ) /*0x100dedc8*/
{
v2 = word_10415358[(unsigned __int16)word_1099A456[0]] /*0x100dee0b*/
+ (unsigned __int16)word_1099A458[0]
* (word_10415378[(unsigned __int16)word_1099A456[0]] - word_10415358[(unsigned __int16)word_1099A456[0]])
/ 127;
word_1099A1AA = v2 >> 6; /*0x100dee18*/
if ( v2 < 1 ) /*0x100dee20*/
{
word_1099A1AC = 0; /*0x100dee25*/
LABEL_18:
v4 = a2; /*0x100deed9*/
word_1099A176[a2[2]] = 0x7FFF; /*0x100deee6*/
word_1099A176[v4[1]] = 0x7FFF; /*0x100deef5*/
word_1099A176[v4[7]] = 0x7FFF; /*0x100def01*/
word_1099A176[v4[6]] = 0x7FFF; /*0x100def0d*/
word_1099A176[v4[3]] = 4096; /*0x100def19*/
word_1099A176[v4[4]] = -8192; /*0x100def2a*/
return sub_100D54C0(a1: 7u, a2: v4 + 1); /*0x100def3e*/
}
if ( v2 >= 2 ) /*0x100dee37*/
{
if ( v2 < 4 ) /*0x100dee4d*/
{
word_1099A1AC = (32 * (_BYTE)v2) & 0x7F | 0x100; /*0x100dee5d*/
goto LABEL_18; /*0x100dee65*/
}
if ( v2 >= 8 ) /*0x100dee6a*/
{
if ( v2 < 16 ) /*0x100dee7c*/
{
word_1099A1AC = (8 * (_BYTE)v2) & 0x7F | 0x200; /*0x100dee8c*/
goto LABEL_18; /*0x100dee94*/
}
if ( v2 >= 32 ) /*0x100dee99*/
{
if ( v2 < 64 ) /*0x100deeab*/
{
word_1099A1AC = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x100deeba*/
goto LABEL_18; /*0x100deec2*/
}
v3 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x100deec9*/
}
else
{
v3 = (4 * (_BYTE)v2) & 0x7F | 0x280; /*0x100deea1*/
}
}
else
{
v3 = (16 * (_BYTE)v2) & 0x7F | 0x180; /*0x100dee72*/
}
}
else
{
v3 = (-64 * (_BYTE)v2) & 0x7F | 0x80; /*0x100dee40*/
}
word_1099A1AC = v3; /*0x100deed1*/
goto LABEL_18; /*0x100deed1*/
}
if ( (_BYTE)a1 == 1 ) /*0x100def4f*/
{
v6 = (unsigned __int16)word_1099A456[0]; /*0x100def55*/
v7 = word_10413948[v6]; /*0x100def57*/
v8 = (int)((unsigned __int64)(2164392969LL * (unsigned __int16)word_1099A458[0] * (word_10413968[v6] - v7)) >> 32) >> 6; /*0x100def7a*/
word_1099A1AC = v7 + v8 + (v8 >> 31); /*0x100def89*/
word_1099A1AA = (int)(v7 + v8 + (v8 >> 31)) >> 6; /*0x100def97*/
sub_10077880( /*0x100defda*/
a1: (unsigned __int16)word_10413A68[(unsigned __int16)word_1099A456[0] + 16 * (unsigned __int16)word_1099A458[0] / 127],
a2: &v14,
a3: &a1);
v9 = a2; /*0x100defdf*/
word_1099A176[a2[2]] = (_WORD)v14 << 6; /*0x100defee*/
word_1099A176[v9[1]] = word_1099A176[v9[2]]; /*0x100df009*/
v10 = a1; /*0x100df015*/
word_1099A176[v9[7]] = a1; /*0x100df01a*/
word_1099A176[v9[6]] = v10; /*0x100df026*/
word_1099A176[v9[3]] = 0x4000; /*0x100df032*/
word_1099A176[v9[4]] = -8192; /*0x100df046*/
return sub_100D54C0(a1: 7u, a2: v9 + 1); /*0x100df05a*/
}
v11 = word_10415358[(unsigned __int16)word_1099A456[0]] /*0x100df08a*/
+ (unsigned __int16)word_1099A458[0]
* (word_10415378[(unsigned __int16)word_1099A456[0]] - word_10415358[(unsigned __int16)word_1099A456[0]])
/ 127;
word_1099A1AA = v11 >> 6; /*0x100df097*/
if ( v11 >= 1 ) /*0x100df09f*/
{
if ( v11 >= 2 ) /*0x100df0b6*/
{
if ( v11 < 4 ) /*0x100df0cc*/
{
word_1099A1AC = (32 * (_BYTE)v11) & 0x7F | 0x100; /*0x100df0dc*/
goto LABEL_37; /*0x100df0e4*/
}
if ( v11 >= 8 ) /*0x100df0e9*/
{
if ( v11 < 16 ) /*0x100df0fb*/
{
word_1099A1AC = (8 * (_BYTE)v11) & 0x7F | 0x200; /*0x100df10b*/
goto LABEL_37; /*0x100df113*/
}
if ( v11 >= 32 ) /*0x100df118*/
{
if ( v11 < 64 ) /*0x100df12a*/
{
word_1099A1AC = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x100df139*/
goto LABEL_37; /*0x100df141*/
}
v12 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x100df148*/
}
else
{
v12 = (4 * (_BYTE)v11) & 0x7F | 0x280; /*0x100df120*/
}
}
else
{
v12 = (16 * (_BYTE)v11) & 0x7F | 0x180; /*0x100df0f1*/
}
}
else
{
v12 = (-64 * (_BYTE)v11) & 0x7F | 0x80; /*0x100df0bf*/
}
word_1099A1AC = v12; /*0x100df150*/
goto LABEL_37; /*0x100df150*/
}
word_1099A1AC = 0; /*0x100df0a4*/
LABEL_37:
v13 = a2; /*0x100df158*/
word_1099A176[a2[2]] = 0x7FFF; /*0x100df165*/
word_1099A176[v13[1]] = 0x7FFF; /*0x100df174*/
word_1099A176[v13[7]] = 0x7FFF; /*0x100df180*/
word_1099A176[v13[6]] = 0x7FFF; /*0x100df18c*/
word_1099A176[v13[3]] = 0x7FFF; /*0x100df198*/
word_1099A176[v13[4]] = -2048; /*0x100df1a7*/
return sub_100D54C0(a1: 7u, a2: v13 + 1); /*0x100def3c*/
}
