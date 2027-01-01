// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AD8A0
// address: 0x101ad8a0
// end: 0x101ad97d
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101AD8A0(unsigned __int16 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 *a4)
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

v4 = byte_105ADEF0[a3]; /*0x101ad8a5*/
if ( (unsigned __int8)v4 < 0x38u ) /*0x101ad8ae*/
{
v12 = 0; /*0x101ad8b9*/
v5 = 0; /*0x101ad8be*/
}
else
{
v5 = v4 - 56; /*0x101ad8b0*/
v12 = v5; /*0x101ad8b3*/
}
if ( a2 < 0 ) /*0x101ad8cd*/
{
if ( a1 == 0 ) /*0x101ad8ee*/
{
v9 = 0; /*0x101ad8f0*/
goto LABEL_10; /*0x101ad8f8*/
}
v6 = byte_105ADD00[a1]; /*0x101ad8fd*/
v8 = (unsigned __int8)byte_105ADCFF[a1]; /*0x101ad903*/
v7 = v6; /*0x101ad90a*/
}
else
{
v6 = byte_105ADD00[a1]; /*0x101ad8d4*/
v7 = (unsigned __int8)byte_105ADD01[a1]; /*0x101ad8da*/
v8 = v6; /*0x101ad8e1*/
}
v9 = v6 + a2 * (v7 - v8) / 10; /*0x101ad92a*/
v5 = v12; /*0x101ad92c*/
LABEL_10:
v10 = v9 + v5; /*0x101ad930*/
word_10A1A646[*a4] = word_105ADFBA[2 * v10]; /*0x101ad946*/
if ( v10 < 0xCBu ) /*0x101ad958*/
result = word_105ADFB8[2 * v10]; /*0x101ad961*/
else
result = 16320; /*0x101ad95a*/
word_10A1A646[a4[1]] = result; /*0x101ad968*/
word_10A1A646[a4[2]] = result; /*0x101ad974*/
return result; /*0x101ad97c*/
}
