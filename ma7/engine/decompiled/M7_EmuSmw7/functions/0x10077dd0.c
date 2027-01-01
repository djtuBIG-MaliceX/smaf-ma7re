// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10077DD0
// address: 0x10077dd0
// end: 0x100781cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10077DD0(__int16 a1, unsigned __int8 *a2)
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

if ( (_BYTE)a1 == 0 ) /*0x10077dd8*/
{
v2 = word_10348790[(unsigned __int16)word_1095A1EE[0]] /*0x10077e1b*/
+ (unsigned __int16)word_1095A1F0[0]
* (word_103487B0[(unsigned __int16)word_1095A1EE[0]] - word_10348790[(unsigned __int16)word_1095A1EE[0]])
/ 127;
word_10959F42 = v2 >> 6; /*0x10077e28*/
if ( v2 < 1 ) /*0x10077e30*/
{
word_10959F44 = 0; /*0x10077e35*/
LABEL_18:
v4 = a2; /*0x10077ee9*/
word_10959F0E[a2[2]] = 0x7FFF; /*0x10077ef6*/
word_10959F0E[v4[1]] = 0x7FFF; /*0x10077f05*/
word_10959F0E[v4[7]] = 0x7FFF; /*0x10077f11*/
word_10959F0E[v4[6]] = 0x7FFF; /*0x10077f1d*/
word_10959F0E[v4[3]] = 4096; /*0x10077f29*/
word_10959F0E[v4[4]] = -8192; /*0x10077f3a*/
return sub_1006E6E0(a1: 7u, a2: v4 + 1); /*0x10077f4e*/
}
if ( v2 >= 2 ) /*0x10077e47*/
{
if ( v2 < 4 ) /*0x10077e5d*/
{
word_10959F44 = (32 * (_BYTE)v2) & 0x7F | 0x100; /*0x10077e6d*/
goto LABEL_18; /*0x10077e75*/
}
if ( v2 >= 8 ) /*0x10077e7a*/
{
if ( v2 < 16 ) /*0x10077e8c*/
{
word_10959F44 = (8 * (_BYTE)v2) & 0x7F | 0x200; /*0x10077e9c*/
goto LABEL_18; /*0x10077ea4*/
}
if ( v2 >= 32 ) /*0x10077ea9*/
{
if ( v2 < 64 ) /*0x10077ebb*/
{
word_10959F44 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x10077eca*/
goto LABEL_18; /*0x10077ed2*/
}
v3 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x10077ed9*/
}
else
{
v3 = (4 * (_BYTE)v2) & 0x7F | 0x280; /*0x10077eb1*/
}
}
else
{
v3 = (16 * (_BYTE)v2) & 0x7F | 0x180; /*0x10077e82*/
}
}
else
{
v3 = (-64 * (_BYTE)v2) & 0x7F | 0x80; /*0x10077e50*/
}
word_10959F44 = v3; /*0x10077ee1*/
goto LABEL_18; /*0x10077ee1*/
}
if ( (_BYTE)a1 == 1 ) /*0x10077f5f*/
{
v6 = (unsigned __int16)word_1095A1EE[0]; /*0x10077f65*/
v7 = word_10346D80[v6]; /*0x10077f67*/
v8 = (int)((unsigned __int64)(2164392969LL * (unsigned __int16)word_1095A1F0[0] * (word_10346DA0[v6] - v7)) >> 32) >> 6; /*0x10077f8a*/
word_10959F44 = v7 + v8 + (v8 >> 31); /*0x10077f99*/
word_10959F42 = (int)(v7 + v8 + (v8 >> 31)) >> 6; /*0x10077fa7*/
sub_10077880( /*0x10077fea*/
a1: (unsigned __int16)word_10346EA0[(unsigned __int16)word_1095A1EE[0] + 16 * (unsigned __int16)word_1095A1F0[0] / 127],
a2: &v14,
a3: &a1);
v9 = a2; /*0x10077fef*/
word_10959F0E[a2[2]] = (_WORD)v14 << 6; /*0x10077ffe*/
word_10959F0E[v9[1]] = word_10959F0E[v9[2]]; /*0x10078019*/
v10 = a1; /*0x10078025*/
word_10959F0E[v9[7]] = a1; /*0x1007802a*/
word_10959F0E[v9[6]] = v10; /*0x10078036*/
word_10959F0E[v9[3]] = 0x4000; /*0x10078042*/
word_10959F0E[v9[4]] = -8192; /*0x10078056*/
return sub_1006E6E0(a1: 7u, a2: v9 + 1); /*0x1007806a*/
}
v11 = word_10348790[(unsigned __int16)word_1095A1EE[0]] /*0x1007809a*/
+ (unsigned __int16)word_1095A1F0[0]
* (word_103487B0[(unsigned __int16)word_1095A1EE[0]] - word_10348790[(unsigned __int16)word_1095A1EE[0]])
/ 127;
word_10959F42 = v11 >> 6; /*0x100780a7*/
if ( v11 >= 1 ) /*0x100780af*/
{
if ( v11 >= 2 ) /*0x100780c6*/
{
if ( v11 < 4 ) /*0x100780dc*/
{
word_10959F44 = (32 * (_BYTE)v11) & 0x7F | 0x100; /*0x100780ec*/
goto LABEL_37; /*0x100780f4*/
}
if ( v11 >= 8 ) /*0x100780f9*/
{
if ( v11 < 16 ) /*0x1007810b*/
{
word_10959F44 = (8 * (_BYTE)v11) & 0x7F | 0x200; /*0x1007811b*/
goto LABEL_37; /*0x10078123*/
}
if ( v11 >= 32 ) /*0x10078128*/
{
if ( v11 < 64 ) /*0x1007813a*/
{
word_10959F44 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x10078149*/
goto LABEL_37; /*0x10078151*/
}
v12 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x10078158*/
}
else
{
v12 = (4 * (_BYTE)v11) & 0x7F | 0x280; /*0x10078130*/
}
}
else
{
v12 = (16 * (_BYTE)v11) & 0x7F | 0x180; /*0x10078101*/
}
}
else
{
v12 = (-64 * (_BYTE)v11) & 0x7F | 0x80; /*0x100780cf*/
}
word_10959F44 = v12; /*0x10078160*/
goto LABEL_37; /*0x10078160*/
}
word_10959F44 = 0; /*0x100780b4*/
LABEL_37:
v13 = a2; /*0x10078168*/
word_10959F0E[a2[2]] = 0x7FFF; /*0x10078175*/
word_10959F0E[v13[1]] = 0x7FFF; /*0x10078184*/
word_10959F0E[v13[7]] = 0x7FFF; /*0x10078190*/
word_10959F0E[v13[6]] = 0x7FFF; /*0x1007819c*/
word_10959F0E[v13[3]] = 0x7FFF; /*0x100781a8*/
word_10959F0E[v13[4]] = -2048; /*0x100781b7*/
return sub_1006E6E0(a1: 7u, a2: v13 + 1); /*0x10077f4c*/
}
