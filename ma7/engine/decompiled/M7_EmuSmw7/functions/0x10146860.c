// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10146860
// address: 0x10146860
// end: 0x1014693d
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10146860(unsigned __int16 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
char v4; // cl
char v5; // cl
unsigned __int8 v6; // bl
int v7; // ecx
int v8; // eax
char v9; // al
unsigned __int8 v10; // cl
__int16 result; // ax
char v12; // [esp+Ch] [ebp+Ch]

v4 = byte_104E1328[a3]; /*0x10146865*/
if ( (unsigned __int8)v4 < 0x38u ) /*0x1014686e*/
{
v12 = 0; /*0x10146879*/
v5 = 0; /*0x1014687e*/
}
else
{
v5 = v4 - 56; /*0x10146870*/
v12 = v5; /*0x10146873*/
}
if ( a2 < 0 ) /*0x1014688d*/
{
if ( a1 == 0 ) /*0x101468ae*/
{
v9 = 0; /*0x101468b0*/
goto LABEL_10; /*0x101468b8*/
}
v6 = byte_104E1138[a1]; /*0x101468bd*/
v8 = (unsigned __int8)byte_104E1137[a1]; /*0x101468c3*/
v7 = v6; /*0x101468ca*/
}
else
{
v6 = byte_104E1138[a1]; /*0x10146894*/
v7 = (unsigned __int8)byte_104E1139[a1]; /*0x1014689a*/
v8 = v6; /*0x101468a1*/
}
v9 = v6 + a2 * (v7 - v8) / 10; /*0x101468ea*/
v5 = v12; /*0x101468ec*/
LABEL_10:
v10 = v9 + v5; /*0x101468f0*/
word_109DA3DE[*a4] = word_104E13F2[2 * v10]; /*0x10146906*/
if ( v10 < 0xCBu ) /*0x10146918*/
result = word_104E13F0[2 * v10]; /*0x10146921*/
else
result = 16320; /*0x1014691a*/
word_109DA3DE[a4[1]] = result; /*0x10146928*/
word_109DA3DE[a4[2]] = result; /*0x10146934*/
return result; /*0x1014693c*/
}
