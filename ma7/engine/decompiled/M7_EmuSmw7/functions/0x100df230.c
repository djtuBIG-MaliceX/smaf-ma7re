// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DF230
// address: 0x100df230
// end: 0x100df30d
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100DF230(unsigned __int16 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 *a4)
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

v4 = byte_10414760[a3]; /*0x100df235*/
if ( (unsigned __int8)v4 < 0x38u ) /*0x100df23e*/
{
v12 = 0; /*0x100df249*/
v5 = 0; /*0x100df24e*/
}
else
{
v5 = v4 - 56; /*0x100df240*/
v12 = v5; /*0x100df243*/
}
if ( a2 < 0 ) /*0x100df25d*/
{
if ( a1 == 0 ) /*0x100df27e*/
{
v9 = 0; /*0x100df280*/
goto LABEL_10; /*0x100df288*/
}
v6 = byte_10414570[a1]; /*0x100df28d*/
v8 = (unsigned __int8)byte_1041456F[a1]; /*0x100df293*/
v7 = v6; /*0x100df29a*/
}
else
{
v6 = byte_10414570[a1]; /*0x100df264*/
v7 = (unsigned __int8)byte_10414571[a1]; /*0x100df26a*/
v8 = v6; /*0x100df271*/
}
v9 = v6 + a2 * (v7 - v8) / 10; /*0x100df2ba*/
v5 = v12; /*0x100df2bc*/
LABEL_10:
v10 = v9 + v5; /*0x100df2c0*/
word_1099A176[*a4] = word_1041482A[2 * v10]; /*0x100df2d6*/
if ( v10 < 0xCBu ) /*0x100df2e8*/
result = word_10414828[2 * v10]; /*0x100df2f1*/
else
result = 16320; /*0x100df2ea*/
word_1099A176[a4[1]] = result; /*0x100df2f8*/
word_1099A176[a4[2]] = result; /*0x100df304*/
return result; /*0x100df30c*/
}
