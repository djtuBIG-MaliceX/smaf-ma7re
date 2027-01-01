// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10078240
// address: 0x10078240
// end: 0x1007831d
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10078240(unsigned __int16 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 *a4)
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

v4 = byte_10347B98[a3]; /*0x10078245*/
if ( (unsigned __int8)v4 < 0x38u ) /*0x1007824e*/
{
v12 = 0; /*0x10078259*/
v5 = 0; /*0x1007825e*/
}
else
{
v5 = v4 - 56; /*0x10078250*/
v12 = v5; /*0x10078253*/
}
if ( a2 < 0 ) /*0x1007826d*/
{
if ( a1 == 0 ) /*0x1007828e*/
{
v9 = 0; /*0x10078290*/
goto LABEL_10; /*0x10078298*/
}
v6 = byte_103479A8[a1]; /*0x1007829d*/
v8 = (unsigned __int8)byte_103479A7[a1]; /*0x100782a3*/
v7 = v6; /*0x100782aa*/
}
else
{
v6 = byte_103479A8[a1]; /*0x10078274*/
v7 = (unsigned __int8)byte_103479A9[a1]; /*0x1007827a*/
v8 = v6; /*0x10078281*/
}
v9 = v6 + a2 * (v7 - v8) / 10; /*0x100782ca*/
v5 = v12; /*0x100782cc*/
LABEL_10:
v10 = v9 + v5; /*0x100782d0*/
word_10959F0E[*a4] = word_10347C62[2 * v10]; /*0x100782e6*/
if ( v10 < 0xCBu ) /*0x100782f8*/
result = word_10347C60[2 * v10]; /*0x10078301*/
else
result = 16320; /*0x100782fa*/
word_10959F0E[a4[1]] = result; /*0x10078308*/
word_10959F0E[a4[2]] = result; /*0x10078314*/
return result; /*0x1007831c*/
}
