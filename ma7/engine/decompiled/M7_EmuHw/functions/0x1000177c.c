// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000177C
// address: 0x1000177c
// end: 0x10001aa0
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__cdecl sub_1000177C(unsigned __int8 a1, unsigned __int8 a2)
{
char v2; // al
int v3; // ebx
_BYTE *result; // eax

if ( (unsigned int)a1 - 86 <= 8 ) /*0x10001789*/
__asm { jmp eax; switch jump } /*0x10001796*/
v2 = sub_100327B4(a1: 0, a2: 94); /*0x10001991*/
v3 = v2 & 3; /*0x10001998*/
result = (_BYTE *)sub_10032778(a1: v2 & 3); /*0x1000199c*/
if ( v3 != 1 && v3 != 3 ) /*0x100019b0*/
{
switch ( a1 ) /*0x100019b9*/
{
case '_': /*0x100019b9*/
result[1] = a2 & 0xFC; /*0x10001a80*/
return (_BYTE *)sub_1000E6CC(a1: v3, a2: ((int)a2 >> 2) & 0x1F, a3: (int)a2 >> 7); /*0x10001a98*/
case '`': /*0x100019b9*/
*result = a2 & 0x7C; /*0x10001a56*/
return (_BYTE *)sub_1000E704(a1: v3, a2: ((int)a2 >> 2) & 0x1F); /*0x10001a66*/
case 'a': /*0x100019b9*/
result[2] = a2 & 0x7C; /*0x10001a30*/
return (_BYTE *)sub_1000E734(a1: v3, a2: ((int)a2 >> 2) & 0x1F); /*0x10001a41*/
case 'b': /*0x100019b9*/
result[3] = a2 & 0x7C; /*0x100019df*/
return (_BYTE *)sub_1000E79C(a1: v3, a2: ((int)a2 >> 2) & 0x1F); /*0x100019f0*/
case 'c': /*0x100019b9*/
result[4] = a2 & 0x7C; /*0x10001a10*/
return (_BYTE *)sub_1000E804(a1: v3, a2: ((int)a2 >> 2) & 0x1F); /*0x10001a1b*/
default:
break; /*0x100019b9*/
}
}
return result; /*0x100017ac*/
}
