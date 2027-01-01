// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027F250
// address: 0x1027f250
// end: 0x1027f3be
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1027F250(unsigned __int16 a1, unsigned __int8 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
int v4; // ebx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // si
int v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ecx

v4 = a4[1]; /*0x1027f288*/
v5 = (31457 * (unsigned __int16)word_107451B8[a3]) >> 16; /*0x1027f28c*/
v6 = (unsigned __int16)word_10AB530E[*a4]; /*0x1027f296*/
v7 = (unsigned __int16)((31457 * (unsigned int)(unsigned __int16)word_107451B8[a3]) >> 16) >> 1; /*0x1027f2a4*/
v8 = ((unsigned __int8)byte_107449B0[a1] * (unsigned __int16)word_107449A8[a2]) >> 7; /*0x1027f2a7*/
if ( (unsigned __int8)byte_10AB52CE[v4] >= 2u ) /*0x1027f2ae*/
v5 = (1431655766 * (unsigned __int64)(unsigned __int16)v5) >> 32; /*0x1027f2bf*/
word_10AB530E[v4] = v6 + v5; /*0x1027f2c3*/
v9 = a4[2]; /*0x1027f2cf*/
LOBYTE(v5) = byte_10AB52CE[v9]; /*0x1027f2d6*/
if ( (a2 & 1) != 0 ) /*0x1027f2dc*/
{
if ( (unsigned __int8)v5 >= 2u ) /*0x1027f351*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x1027f378*/
word_10AB530E[v9] = v5; /*0x1027f37a*/
}
else
{
word_10AB530E[v9] = v7 + v6 + v8; /*0x1027f358*/
}
v11 = a4[3]; /*0x1027f383*/
if ( (unsigned __int8)byte_10AB52CE[v11] >= 2u ) /*0x1027f38d*/
{
v5 = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x1027f3af*/
word_10AB530E[v11] = v5; /*0x1027f3b4*/
}
else
{
word_10AB530E[v11] = v7 + v6; /*0x1027f391*/
}
}
else
{
if ( (unsigned __int8)v5 >= 2u ) /*0x1027f2e0*/
word_10AB530E[v9] = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x1027f302*/
else
word_10AB530E[v9] = v6 + v7; /*0x1027f2e5*/
v10 = a4[3]; /*0x1027f30a*/
LOBYTE(v5) = byte_10AB52CE[v10]; /*0x1027f30e*/
if ( (unsigned __int8)v5 >= 2u ) /*0x1027f317*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x1027f340*/
word_10AB530E[v10] = v5; /*0x1027f345*/
}
else
{
word_10AB530E[v10] = v7 + v8 + v6; /*0x1027f31d*/
}
}
return v5; /*0x1027f325*/
}
