// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027EF70
// address: 0x1027ef70
// end: 0x1027f04d
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1027EF70(unsigned __int16 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 *a4)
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

v4 = byte_10744AF0[a3]; /*0x1027ef75*/
if ( (unsigned __int8)v4 < 0x38u ) /*0x1027ef7e*/
{
v12 = 0; /*0x1027ef89*/
v5 = 0; /*0x1027ef8e*/
}
else
{
v5 = v4 - 56; /*0x1027ef80*/
v12 = v5; /*0x1027ef83*/
}
if ( a2 < 0 ) /*0x1027ef9d*/
{
if ( a1 == 0 ) /*0x1027efbe*/
{
v9 = 0; /*0x1027efc0*/
goto LABEL_10; /*0x1027efc8*/
}
v6 = byte_10744900[a1]; /*0x1027efcd*/
v8 = (unsigned __int8)byte_107448FF[a1]; /*0x1027efd3*/
v7 = v6; /*0x1027efda*/
}
else
{
v6 = byte_10744900[a1]; /*0x1027efa4*/
v7 = (unsigned __int8)byte_10744901[a1]; /*0x1027efaa*/
v8 = v6; /*0x1027efb1*/
}
v9 = v6 + a2 * (v7 - v8) / 10; /*0x1027effa*/
v5 = v12; /*0x1027effc*/
LABEL_10:
v10 = v9 + v5; /*0x1027f000*/
word_10AB50CE[*a4] = word_10744BBA[2 * v10]; /*0x1027f016*/
if ( v10 < 0xCBu ) /*0x1027f028*/
result = word_10744BB8[2 * v10]; /*0x1027f031*/
else
result = 16320; /*0x1027f02a*/
word_10AB50CE[a4[1]] = result; /*0x1027f038*/
word_10AB50CE[a4[2]] = result; /*0x1027f044*/
return result; /*0x1027f04c*/
}
