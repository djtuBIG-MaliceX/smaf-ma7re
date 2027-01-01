// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021DC60
// address: 0x1021dc60
// end: 0x1021df26
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021DC60(__int16 a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned __int8 *v5; // eax
__int16 v6; // cx
__int16 v7; // cx
__int16 v8; // cx
unsigned int v10; // [esp+4h] [ebp-8h]
__int16 v11; // [esp+4h] [ebp-8h]
int v12; // [esp+8h] [ebp-4h] BYREF

if ( (_BYTE)a1 != 0 ) /*0x1021dc6a*/
{
if ( (_BYTE)a1 == 1 ) /*0x1021dd21*/
{
v10 = word_1067B230[a2]; /*0x1021dd3f*/
sub_10077880(a1: v10, a2: &v12, a3: &a1); /*0x1021dd43*/
v4 = a4; /*0x1021dd48*/
word_10A74F66[a4[2]] = (_WORD)v12 << 6; /*0x1021dd57*/
v5 = a3; /*0x1021dd6b*/
word_10A74F66[a3[2]] = word_10A74F66[v4[2]]; /*0x1021dd73*/
word_10A74F66[v4[1]] = word_10A74F66[v5[2]]; /*0x1021dd8b*/
word_10A74F66[v5[1]] = word_10A74F66[v4[1]]; /*0x1021dda3*/
v7 = a1; /*0x1021ddaf*/
word_10A74F66[v4[7]] = a1; /*0x1021ddb4*/
word_10A74F66[v5[7]] = v7; /*0x1021ddc0*/
word_10A74F66[v4[6]] = v7; /*0x1021ddcc*/
word_10A74F66[v5[6]] = v7; /*0x1021ddd8*/
v11 = (__int16)v10 >> 4; /*0x1021ddec*/
v8 = 10; /*0x1021ddf5*/
if ( v11 <= 10 ) /*0x1021ddfa*/
v8 = v11; /*0x1021ddfc*/
word_10A74F66[*v4] = (v8 + 245) << 6; /*0x1021de0c*/
word_10A74F66[*v5] = word_10A74F66[*v4]; /*0x1021de22*/
word_10A74F66[v4[3]] = 0x2000; /*0x1021de33*/
word_10A74F66[v5[3]] = 0x2000; /*0x1021de3f*/
v6 = -4096; /*0x1021de47*/
}
else
{
v4 = a4; /*0x1021de51*/
word_10A74F66[*a4] = 0x4000; /*0x1021de5d*/
v5 = a3; /*0x1021de65*/
word_10A74F66[*a3] = 0x4000; /*0x1021de6c*/
word_10A74F66[v4[2]] = 0x7FFF; /*0x1021de7d*/
word_10A74F66[v5[2]] = 0x7FFF; /*0x1021de89*/
word_10A74F66[v4[1]] = 0x7FFF; /*0x1021de95*/
word_10A74F66[v5[1]] = 0x7FFF; /*0x1021dea1*/
word_10A74F66[v4[7]] = 0x7FFF; /*0x1021dead*/
word_10A74F66[v5[7]] = 0x7FFF; /*0x1021deb9*/
word_10A74F66[v4[6]] = 0x7FFF; /*0x1021dec5*/
word_10A74F66[v5[6]] = 0x7FFF; /*0x1021ded1*/
word_10A74F66[v4[3]] = 0x7FFF; /*0x1021dedd*/
word_10A74F66[v5[3]] = 0x7FFF; /*0x1021dee9*/
v6 = -2048; /*0x1021def1*/
}
}
else
{
v4 = a4; /*0x1021dc70*/
word_10A74F66[*a4] = 0x4000; /*0x1021dc7c*/
v5 = a3; /*0x1021dc84*/
word_10A74F66[*a3] = 0x4000; /*0x1021dc8b*/
word_10A74F66[v4[2]] = 0x7FFF; /*0x1021dc9c*/
word_10A74F66[v5[2]] = 0x7FFF; /*0x1021dca8*/
word_10A74F66[v4[1]] = 0x7FFF; /*0x1021dcb4*/
word_10A74F66[v5[1]] = 0x7FFF; /*0x1021dcc0*/
word_10A74F66[v4[7]] = 0x7FFF; /*0x1021dccc*/
word_10A74F66[v5[7]] = 0x7FFF; /*0x1021dcd8*/
word_10A74F66[v4[6]] = 0x7FFF; /*0x1021dce4*/
word_10A74F66[v5[6]] = 0x7FFF; /*0x1021dcf0*/
word_10A74F66[v4[3]] = 2048; /*0x1021dd01*/
word_10A74F66[v5[3]] = 2048; /*0x1021dd0d*/
v6 = -4096; /*0x1021dd15*/
}
word_10A74F66[v4[4]] = v6; /*0x1021defa*/
word_10A74F66[v5[4]] = v6; /*0x1021df09*/
sub_10214600(a1: 8u, a2: v5); /*0x1021df11*/
return sub_10214600(a1: 8u, a2: v4); /*0x1021df21*/
}
