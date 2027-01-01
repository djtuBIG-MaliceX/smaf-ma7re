// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027E830
// address: 0x1027e830
// end: 0x1027eaf6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027E830(__int16 a1, unsigned __int8 a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned __int8 *v5; // eax
__int16 v6; // cx
__int16 v7; // cx
__int16 v8; // cx
unsigned int v10; // [esp+4h] [ebp-8h]
__int16 v11; // [esp+4h] [ebp-8h]
int v12; // [esp+8h] [ebp-4h] BYREF

if ( (_BYTE)a1 != 0 ) /*0x1027e83a*/
{
if ( (_BYTE)a1 == 1 ) /*0x1027e8f1*/
{
v10 = word_10743DF8[a2]; /*0x1027e90f*/
sub_10077880(a1: v10, a2: &v12, a3: &a1); /*0x1027e913*/
v4 = a4; /*0x1027e918*/
word_10AB50CE[a4[2]] = (_WORD)v12 << 6; /*0x1027e927*/
v5 = a3; /*0x1027e93b*/
word_10AB50CE[a3[2]] = word_10AB50CE[v4[2]]; /*0x1027e943*/
word_10AB50CE[v4[1]] = word_10AB50CE[v5[2]]; /*0x1027e95b*/
word_10AB50CE[v5[1]] = word_10AB50CE[v4[1]]; /*0x1027e973*/
v7 = a1; /*0x1027e97f*/
word_10AB50CE[v4[7]] = a1; /*0x1027e984*/
word_10AB50CE[v5[7]] = v7; /*0x1027e990*/
word_10AB50CE[v4[6]] = v7; /*0x1027e99c*/
word_10AB50CE[v5[6]] = v7; /*0x1027e9a8*/
v11 = (__int16)v10 >> 4; /*0x1027e9bc*/
v8 = 10; /*0x1027e9c5*/
if ( v11 <= 10 ) /*0x1027e9ca*/
v8 = v11; /*0x1027e9cc*/
word_10AB50CE[*v4] = (v8 + 245) << 6; /*0x1027e9dc*/
word_10AB50CE[*v5] = word_10AB50CE[*v4]; /*0x1027e9f2*/
word_10AB50CE[v4[3]] = 0x2000; /*0x1027ea03*/
word_10AB50CE[v5[3]] = 0x2000; /*0x1027ea0f*/
v6 = -4096; /*0x1027ea17*/
}
else
{
v4 = a4; /*0x1027ea21*/
word_10AB50CE[*a4] = 0x4000; /*0x1027ea2d*/
v5 = a3; /*0x1027ea35*/
word_10AB50CE[*a3] = 0x4000; /*0x1027ea3c*/
word_10AB50CE[v4[2]] = 0x7FFF; /*0x1027ea4d*/
word_10AB50CE[v5[2]] = 0x7FFF; /*0x1027ea59*/
word_10AB50CE[v4[1]] = 0x7FFF; /*0x1027ea65*/
word_10AB50CE[v5[1]] = 0x7FFF; /*0x1027ea71*/
word_10AB50CE[v4[7]] = 0x7FFF; /*0x1027ea7d*/
word_10AB50CE[v5[7]] = 0x7FFF; /*0x1027ea89*/
word_10AB50CE[v4[6]] = 0x7FFF; /*0x1027ea95*/
word_10AB50CE[v5[6]] = 0x7FFF; /*0x1027eaa1*/
word_10AB50CE[v4[3]] = 0x7FFF; /*0x1027eaad*/
word_10AB50CE[v5[3]] = 0x7FFF; /*0x1027eab9*/
v6 = -2048; /*0x1027eac1*/
}
}
else
{
v4 = a4; /*0x1027e840*/
word_10AB50CE[*a4] = 0x4000; /*0x1027e84c*/
v5 = a3; /*0x1027e854*/
word_10AB50CE[*a3] = 0x4000; /*0x1027e85b*/
word_10AB50CE[v4[2]] = 0x7FFF; /*0x1027e86c*/
word_10AB50CE[v5[2]] = 0x7FFF; /*0x1027e878*/
word_10AB50CE[v4[1]] = 0x7FFF; /*0x1027e884*/
word_10AB50CE[v5[1]] = 0x7FFF; /*0x1027e890*/
word_10AB50CE[v4[7]] = 0x7FFF; /*0x1027e89c*/
word_10AB50CE[v5[7]] = 0x7FFF; /*0x1027e8a8*/
word_10AB50CE[v4[6]] = 0x7FFF; /*0x1027e8b4*/
word_10AB50CE[v5[6]] = 0x7FFF; /*0x1027e8c0*/
word_10AB50CE[v4[3]] = 2048; /*0x1027e8d1*/
word_10AB50CE[v5[3]] = 2048; /*0x1027e8dd*/
v6 = -4096; /*0x1027e8e5*/
}
word_10AB50CE[v4[4]] = v6; /*0x1027eaca*/
word_10AB50CE[v5[4]] = v6; /*0x1027ead9*/
sub_10275200(a1: 8u, a2: v5); /*0x1027eae1*/
return sub_10275200(a1: 8u, a2: v4); /*0x1027eaf1*/
}
