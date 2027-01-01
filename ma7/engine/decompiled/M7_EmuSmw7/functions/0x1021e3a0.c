// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E3A0
// address: 0x1021e3a0
// end: 0x1021e47d
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1021E3A0(unsigned __int16 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 *a4)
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

v4 = byte_1067BF28[a3]; /*0x1021e3a5*/
if ( (unsigned __int8)v4 < 0x38u ) /*0x1021e3ae*/
{
v12 = 0; /*0x1021e3b9*/
v5 = 0; /*0x1021e3be*/
}
else
{
v5 = v4 - 56; /*0x1021e3b0*/
v12 = v5; /*0x1021e3b3*/
}
if ( a2 < 0 ) /*0x1021e3cd*/
{
if ( a1 == 0 ) /*0x1021e3ee*/
{
v9 = 0; /*0x1021e3f0*/
goto LABEL_10; /*0x1021e3f8*/
}
v6 = byte_1067BD38[a1]; /*0x1021e3fd*/
v8 = (unsigned __int8)byte_1067BD37[a1]; /*0x1021e403*/
v7 = v6; /*0x1021e40a*/
}
else
{
v6 = byte_1067BD38[a1]; /*0x1021e3d4*/
v7 = (unsigned __int8)byte_1067BD39[a1]; /*0x1021e3da*/
v8 = v6; /*0x1021e3e1*/
}
v9 = v6 + a2 * (v7 - v8) / 10; /*0x1021e42a*/
v5 = v12; /*0x1021e42c*/
LABEL_10:
v10 = v9 + v5; /*0x1021e430*/
word_10A74F66[*a4] = word_1067BFF2[2 * v10]; /*0x1021e446*/
if ( v10 < 0xCBu ) /*0x1021e458*/
result = word_1067BFF0[2 * v10]; /*0x1021e461*/
else
result = 16320; /*0x1021e45a*/
word_10A74F66[a4[1]] = result; /*0x1021e468*/
word_10A74F66[a4[2]] = result; /*0x1021e474*/
return result; /*0x1021e47c*/
}
