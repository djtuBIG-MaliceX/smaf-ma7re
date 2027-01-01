// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AD9E0
// address: 0x101ad9e0
// end: 0x101adb7f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101AD9E0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
{
unsigned __int16 *v4; // edx
int v5; // ebx
__int16 v6; // di
int v7; // esi
int v8; // eax
int v9; // ebp
unsigned __int8 *v10; // ecx
int v11; // ebx
unsigned __int8 *v12; // ecx
char v13; // al
int v14; // ebx
unsigned __int8 *v15; // ecx
int v16; // edx
char result; // al
unsigned __int16 *v19; // [esp+10h] [ebp-8h]
int v20; // [esp+14h] [ebp-4h]
char v21; // [esp+20h] [ebp+8h]
__int16 *i; // [esp+24h] [ebp+Ch]

v4 = (unsigned __int16 *)((char *)&unk_105ADD68 + 16 * a2); /*0x101ad9ff*/
v21 = 0; /*0x101ada05*/
v20 = (unsigned __int8)byte_105ADDB0[a1]; /*0x101ada0a*/
for ( i = &word_105ADDA8; ; ++i ) /*0x101ada0e*/
{
v5 = a3[1]; /*0x101ada36*/
v19 = v4 + 2; /*0x101ada3d*/
v6 = word_10A1A886[*a3]; /*0x101ada52*/
v7 = (31457 * *v4) >> 16; /*0x101ada60*/
v8 = (31457 * v4[1]) >> 16; /*0x101ada63*/
v9 = (v20 * (unsigned __int16)*i) >> 7; /*0x101ada66*/
v10 = a3 + 1; /*0x101ada69*/
if ( (unsigned __int8)byte_10A1A846[v5] >= 2u ) /*0x101ada6d*/
v8 = (1431655766 * (unsigned __int64)(unsigned __int16)v8) >> 32; /*0x101ada7e*/
word_10A1A886[v5] = v6 + v8; /*0x101ada82*/
v11 = v10[1]; /*0x101ada8e*/
v12 = v10 + 1; /*0x101ada92*/
v13 = byte_10A1A846[v11]; /*0x101ada95*/
if ( (v21 & 1) != 0 ) /*0x101ada9b*/
{
if ( (unsigned __int8)v13 >= 2u ) /*0x101adaf2*/
word_10A1A886[v11] = v6 /*0x101adb1b*/
+ ((unsigned __int64)(1431655766LL * ((unsigned __int16)v7 + (unsigned __int16)v9)) >> 32);
else
word_10A1A886[v11] = v7 + v6 + v9; /*0x101adaf9*/
v14 = v12[1]; /*0x101adb23*/
v15 = v12 + 1; /*0x101adb2d*/
if ( (unsigned __int8)byte_10A1A846[v14] < 2u ) /*0x101adb30*/
{
word_10A1A886[v14] = v7 + v6; /*0x101adb34*/
goto LABEL_19; /*0x101adb3c*/
}
v16 = (unsigned __int16)v7; /*0x101adb3e*/
}
else
{
if ( (unsigned __int8)v13 >= 2u ) /*0x101ada9f*/
word_10A1A886[v11] = v6 + ((1431655766 * (unsigned __int64)(unsigned __int16)v7) >> 32); /*0x101adac1*/
else
word_10A1A886[v11] = v6 + v7; /*0x101adaa4*/
v14 = v12[1]; /*0x101adac9*/
v15 = v12 + 1; /*0x101adad3*/
if ( (unsigned __int8)byte_10A1A846[v14] < 2u ) /*0x101adad6*/
{
word_10A1A886[v14] = v7 + v9 + v6; /*0x101adadc*/
goto LABEL_19; /*0x101adae4*/
}
v16 = (unsigned __int16)v7 + (unsigned __int16)v9; /*0x101adaec*/
}
word_10A1A886[v14] = v6 + v16 / 3; /*0x101adb51*/
LABEL_19:
a3 = v15 + 1; /*0x101adb61*/
result = v21 + 1; /*0x101adb62*/
if ( (unsigned __int8)++v21 >= 4u ) /*0x101adb67*/
return result; /*0x101adb77*/
v4 = v19; /*0x101ada18*/
}
}
