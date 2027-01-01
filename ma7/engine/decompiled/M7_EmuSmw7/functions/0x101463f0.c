// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101463F0
// address: 0x101463f0
// end: 0x101467ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101463F0(__int16 a1, unsigned __int8 *a2)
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

if ( (_BYTE)a1 == 0 ) /*0x101463f8*/
{
v2 = word_104E1F20[(unsigned __int16)word_109DA6BE[0]] /*0x1014643b*/
+ (unsigned __int16)word_109DA6C0[0]
* (word_104E1F40[(unsigned __int16)word_109DA6BE[0]] - word_104E1F20[(unsigned __int16)word_109DA6BE[0]])
/ 127;
word_109DA412 = v2 >> 6; /*0x10146448*/
if ( v2 < 1 ) /*0x10146450*/
{
word_109DA414 = 0; /*0x10146455*/
LABEL_18:
v4 = a2; /*0x10146509*/
word_109DA3DE[a2[2]] = 0x7FFF; /*0x10146516*/
word_109DA3DE[v4[1]] = 0x7FFF; /*0x10146525*/
word_109DA3DE[v4[7]] = 0x7FFF; /*0x10146531*/
word_109DA3DE[v4[6]] = 0x7FFF; /*0x1014653d*/
word_109DA3DE[v4[3]] = 4096; /*0x10146549*/
word_109DA3DE[v4[4]] = -8192; /*0x1014655a*/
return sub_1013CAF0(a1: 7u, a2: v4 + 1); /*0x1014656e*/
}
if ( v2 >= 2 ) /*0x10146467*/
{
if ( v2 < 4 ) /*0x1014647d*/
{
word_109DA414 = (32 * (_BYTE)v2) & 0x7F | 0x100; /*0x1014648d*/
goto LABEL_18; /*0x10146495*/
}
if ( v2 >= 8 ) /*0x1014649a*/
{
if ( v2 < 16 ) /*0x101464ac*/
{
word_109DA414 = (8 * (_BYTE)v2) & 0x7F | 0x200; /*0x101464bc*/
goto LABEL_18; /*0x101464c4*/
}
if ( v2 >= 32 ) /*0x101464c9*/
{
if ( v2 < 64 ) /*0x101464db*/
{
word_109DA414 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x101464ea*/
goto LABEL_18; /*0x101464f2*/
}
v3 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x101464f9*/
}
else
{
v3 = (4 * (_BYTE)v2) & 0x7F | 0x280; /*0x101464d1*/
}
}
else
{
v3 = (16 * (_BYTE)v2) & 0x7F | 0x180; /*0x101464a2*/
}
}
else
{
v3 = (-64 * (_BYTE)v2) & 0x7F | 0x80; /*0x10146470*/
}
word_109DA414 = v3; /*0x10146501*/
goto LABEL_18; /*0x10146501*/
}
if ( (_BYTE)a1 == 1 ) /*0x1014657f*/
{
v6 = (unsigned __int16)word_109DA6BE[0]; /*0x10146585*/
v7 = word_104E0510[v6]; /*0x10146587*/
v8 = (int)((unsigned __int64)(2164392969LL * (unsigned __int16)word_109DA6C0[0] * (word_104E0530[v6] - v7)) >> 32) >> 6; /*0x101465aa*/
word_109DA414 = v7 + v8 + (v8 >> 31); /*0x101465b9*/
word_109DA412 = (int)(v7 + v8 + (v8 >> 31)) >> 6; /*0x101465c7*/
sub_10077880( /*0x1014660a*/
a1: (unsigned __int16)word_104E0630[(unsigned __int16)word_109DA6BE[0] + 16 * (unsigned __int16)word_109DA6C0[0] / 127],
a2: &v14,
a3: &a1);
v9 = a2; /*0x1014660f*/
word_109DA3DE[a2[2]] = (_WORD)v14 << 6; /*0x1014661e*/
word_109DA3DE[v9[1]] = word_109DA3DE[v9[2]]; /*0x10146639*/
v10 = a1; /*0x10146645*/
word_109DA3DE[v9[7]] = a1; /*0x1014664a*/
word_109DA3DE[v9[6]] = v10; /*0x10146656*/
word_109DA3DE[v9[3]] = 0x4000; /*0x10146662*/
word_109DA3DE[v9[4]] = -8192; /*0x10146676*/
return sub_1013CAF0(a1: 7u, a2: v9 + 1); /*0x1014668a*/
}
v11 = word_104E1F20[(unsigned __int16)word_109DA6BE[0]] /*0x101466ba*/
+ (unsigned __int16)word_109DA6C0[0]
* (word_104E1F40[(unsigned __int16)word_109DA6BE[0]] - word_104E1F20[(unsigned __int16)word_109DA6BE[0]])
/ 127;
word_109DA412 = v11 >> 6; /*0x101466c7*/
if ( v11 >= 1 ) /*0x101466cf*/
{
if ( v11 >= 2 ) /*0x101466e6*/
{
if ( v11 < 4 ) /*0x101466fc*/
{
word_109DA414 = (32 * (_BYTE)v11) & 0x7F | 0x100; /*0x1014670c*/
goto LABEL_37; /*0x10146714*/
}
if ( v11 >= 8 ) /*0x10146719*/
{
if ( v11 < 16 ) /*0x1014672b*/
{
word_109DA414 = (8 * (_BYTE)v11) & 0x7F | 0x200; /*0x1014673b*/
goto LABEL_37; /*0x10146743*/
}
if ( v11 >= 32 ) /*0x10146748*/
{
if ( v11 < 64 ) /*0x1014675a*/
{
word_109DA414 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x10146769*/
goto LABEL_37; /*0x10146771*/
}
v12 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x10146778*/
}
else
{
v12 = (4 * (_BYTE)v11) & 0x7F | 0x280; /*0x10146750*/
}
}
else
{
v12 = (16 * (_BYTE)v11) & 0x7F | 0x180; /*0x10146721*/
}
}
else
{
v12 = (-64 * (_BYTE)v11) & 0x7F | 0x80; /*0x101466ef*/
}
word_109DA414 = v12; /*0x10146780*/
goto LABEL_37; /*0x10146780*/
}
word_109DA414 = 0; /*0x101466d4*/
LABEL_37:
v13 = a2; /*0x10146788*/
word_109DA3DE[a2[2]] = 0x7FFF; /*0x10146795*/
word_109DA3DE[v13[1]] = 0x7FFF; /*0x101467a4*/
word_109DA3DE[v13[7]] = 0x7FFF; /*0x101467b0*/
word_109DA3DE[v13[6]] = 0x7FFF; /*0x101467bc*/
word_109DA3DE[v13[3]] = 0x7FFF; /*0x101467c8*/
word_109DA3DE[v13[4]] = -2048; /*0x101467d7*/
return sub_1013CAF0(a1: 7u, a2: v13 + 1); /*0x1014656c*/
}
