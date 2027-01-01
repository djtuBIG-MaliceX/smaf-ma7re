// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10006124
// address: 0x10006124
// end: 0x1000626a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10006124@<eax>(char a1@<al>)
{
unsigned __int8 *v2; // esi
int v3; // ebp
unsigned int v4; // ebx
unsigned __int8 *v5; // eax
int v6; // ebp
unsigned __int8 v7; // dl
unsigned int result; // eax

v2 = (unsigned __int8 *)sub_1003271C(a1); /*0x10006130*/
v3 = (((int)*v2 >> 6) & 1) + 1; /*0x1000613f*/
v4 = (v3 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10006150*/
if ( v4 == 0 ) /*0x10006155*/
{
v5 = (unsigned __int8 *)sub_1003271C(a1); /*0x10006158*/
v2 = v5; /*0x1000615e*/
v6 = *v5; /*0x10006160*/
if ( (*v5 & 3) != 0 ) /*0x10006168*/
{
if ( (*v5 & 3) == 1 ) /*0x1000616d*/
{
if ( ((v6 >> 6) & 1) != 0 ) /*0x10006178*/
v4 = 8; /*0x1000617a*/
else
v4 = 4; /*0x10006181*/
}
else if ( (*v5 & 3u) >= 2 ) /*0x1000618b*/
{
if ( ((v6 >> 6) & 1) != 0 ) /*0x1000619b*/
v4 = 4; /*0x1000619d*/
else
v4 = 2; /*0x100061a4*/
}
}
else
{
v4 = 2; /*0x100061ab*/
}
}
if ( sub_10008F50(a1) > v4 ) /*0x100061b9*/
{
word_102214F0 &= ~(1 << a1); /*0x100061e6*/
}
else
{
v7 = v2[6]; /*0x100061bb*/
if ( (v7 & 0x10) == 0 && (v7 & 0x40) != 0 ) /*0x100061c7*/
word_102214F0 |= 1 << a1; /*0x100061d2*/
}
word_101FE048 = -16; /*0x100061f2*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x10006205*/
word_101FE048 |= 1u; /*0x10006213*/
else
word_101FE048 |= 3u; /*0x10006227*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x1000623a*/
{
result = (unsigned __int16)word_101FE048 | 0xFFFF0004; /*0x10006243*/
word_101FE048 |= 4u; /*0x10006248*/
}
else
{
result = (unsigned __int16)word_101FE048 | 0xFFFF000C; /*0x1000625a*/
word_101FE048 |= 0xCu; /*0x1000625f*/
}
return result; /*0x1000624e*/
}
