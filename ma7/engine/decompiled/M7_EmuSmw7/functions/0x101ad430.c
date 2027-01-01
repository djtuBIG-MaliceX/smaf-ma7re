// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AD430
// address: 0x101ad430
// end: 0x101ad82c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101AD430(__int16 a1, unsigned __int8 *a2)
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

if ( (_BYTE)a1 == 0 ) /*0x101ad438*/
{
v2 = word_105AEAE8[(unsigned __int16)word_10A1A926[0]] /*0x101ad47b*/
+ (unsigned __int16)word_10A1A928[0]
* (word_105AEB08[(unsigned __int16)word_10A1A926[0]] - word_105AEAE8[(unsigned __int16)word_10A1A926[0]])
/ 127;
word_10A1A67A = v2 >> 6; /*0x101ad488*/
if ( v2 < 1 ) /*0x101ad490*/
{
word_10A1A67C = 0; /*0x101ad495*/
LABEL_18:
v4 = a2; /*0x101ad549*/
word_10A1A646[a2[2]] = 0x7FFF; /*0x101ad556*/
word_10A1A646[v4[1]] = 0x7FFF; /*0x101ad565*/
word_10A1A646[v4[7]] = 0x7FFF; /*0x101ad571*/
word_10A1A646[v4[6]] = 0x7FFF; /*0x101ad57d*/
word_10A1A646[v4[3]] = 4096; /*0x101ad589*/
word_10A1A646[v4[4]] = -8192; /*0x101ad59a*/
return sub_101A3D90(a1: 7u, a2: v4 + 1); /*0x101ad5ae*/
}
if ( v2 >= 2 ) /*0x101ad4a7*/
{
if ( v2 < 4 ) /*0x101ad4bd*/
{
word_10A1A67C = (32 * (_BYTE)v2) & 0x7F | 0x100; /*0x101ad4cd*/
goto LABEL_18; /*0x101ad4d5*/
}
if ( v2 >= 8 ) /*0x101ad4da*/
{
if ( v2 < 16 ) /*0x101ad4ec*/
{
word_10A1A67C = (8 * (_BYTE)v2) & 0x7F | 0x200; /*0x101ad4fc*/
goto LABEL_18; /*0x101ad504*/
}
if ( v2 >= 32 ) /*0x101ad509*/
{
if ( v2 < 64 ) /*0x101ad51b*/
{
word_10A1A67C = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x101ad52a*/
goto LABEL_18; /*0x101ad532*/
}
v3 = (2 * (_BYTE)v2) & 0x7F | 0x300; /*0x101ad539*/
}
else
{
v3 = (4 * (_BYTE)v2) & 0x7F | 0x280; /*0x101ad511*/
}
}
else
{
v3 = (16 * (_BYTE)v2) & 0x7F | 0x180; /*0x101ad4e2*/
}
}
else
{
v3 = (-64 * (_BYTE)v2) & 0x7F | 0x80; /*0x101ad4b0*/
}
word_10A1A67C = v3; /*0x101ad541*/
goto LABEL_18; /*0x101ad541*/
}
if ( (_BYTE)a1 == 1 ) /*0x101ad5bf*/
{
v6 = (unsigned __int16)word_10A1A926[0]; /*0x101ad5c5*/
v7 = word_105AD0D8[v6]; /*0x101ad5c7*/
v8 = (int)((unsigned __int64)(2164392969LL * (unsigned __int16)word_10A1A928[0] * (word_105AD0F8[v6] - v7)) >> 32) >> 6; /*0x101ad5ea*/
word_10A1A67C = v7 + v8 + (v8 >> 31); /*0x101ad5f9*/
word_10A1A67A = (int)(v7 + v8 + (v8 >> 31)) >> 6; /*0x101ad607*/
sub_10077880( /*0x101ad64a*/
a1: (unsigned __int16)word_105AD1F8[(unsigned __int16)word_10A1A926[0] + 16 * (unsigned __int16)word_10A1A928[0] / 127],
a2: &v14,
a3: &a1);
v9 = a2; /*0x101ad64f*/
word_10A1A646[a2[2]] = (_WORD)v14 << 6; /*0x101ad65e*/
word_10A1A646[v9[1]] = word_10A1A646[v9[2]]; /*0x101ad679*/
v10 = a1; /*0x101ad685*/
word_10A1A646[v9[7]] = a1; /*0x101ad68a*/
word_10A1A646[v9[6]] = v10; /*0x101ad696*/
word_10A1A646[v9[3]] = 0x4000; /*0x101ad6a2*/
word_10A1A646[v9[4]] = -8192; /*0x101ad6b6*/
return sub_101A3D90(a1: 7u, a2: v9 + 1); /*0x101ad6ca*/
}
v11 = word_105AEAE8[(unsigned __int16)word_10A1A926[0]] /*0x101ad6fa*/
+ (unsigned __int16)word_10A1A928[0]
* (word_105AEB08[(unsigned __int16)word_10A1A926[0]] - word_105AEAE8[(unsigned __int16)word_10A1A926[0]])
/ 127;
word_10A1A67A = v11 >> 6; /*0x101ad707*/
if ( v11 >= 1 ) /*0x101ad70f*/
{
if ( v11 >= 2 ) /*0x101ad726*/
{
if ( v11 < 4 ) /*0x101ad73c*/
{
word_10A1A67C = (32 * (_BYTE)v11) & 0x7F | 0x100; /*0x101ad74c*/
goto LABEL_37; /*0x101ad754*/
}
if ( v11 >= 8 ) /*0x101ad759*/
{
if ( v11 < 16 ) /*0x101ad76b*/
{
word_10A1A67C = (8 * (_BYTE)v11) & 0x7F | 0x200; /*0x101ad77b*/
goto LABEL_37; /*0x101ad783*/
}
if ( v11 >= 32 ) /*0x101ad788*/
{
if ( v11 < 64 ) /*0x101ad79a*/
{
word_10A1A67C = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x101ad7a9*/
goto LABEL_37; /*0x101ad7b1*/
}
v12 = (2 * (_BYTE)v11) & 0x7F | 0x300; /*0x101ad7b8*/
}
else
{
v12 = (4 * (_BYTE)v11) & 0x7F | 0x280; /*0x101ad790*/
}
}
else
{
v12 = (16 * (_BYTE)v11) & 0x7F | 0x180; /*0x101ad761*/
}
}
else
{
v12 = (-64 * (_BYTE)v11) & 0x7F | 0x80; /*0x101ad72f*/
}
word_10A1A67C = v12; /*0x101ad7c0*/
goto LABEL_37; /*0x101ad7c0*/
}
word_10A1A67C = 0; /*0x101ad714*/
LABEL_37:
v13 = a2; /*0x101ad7c8*/
word_10A1A646[a2[2]] = 0x7FFF; /*0x101ad7d5*/
word_10A1A646[v13[1]] = 0x7FFF; /*0x101ad7e4*/
word_10A1A646[v13[7]] = 0x7FFF; /*0x101ad7f0*/
word_10A1A646[v13[6]] = 0x7FFF; /*0x101ad7fc*/
word_10A1A646[v13[3]] = 0x7FFF; /*0x101ad808*/
word_10A1A646[v13[4]] = -2048; /*0x101ad817*/
return sub_101A3D90(a1: 7u, a2: v13 + 1); /*0x101ad5ac*/
}
