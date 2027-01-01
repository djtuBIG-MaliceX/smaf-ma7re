// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DF510
// address: 0x100df510
// end: 0x100df67e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100DF510(unsigned __int16 a1, unsigned __int8 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
int v4; // ebx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // si
int v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ecx

v4 = a4[1]; /*0x100df548*/
v5 = (31457 * (unsigned __int16)word_10414E28[a3]) >> 16; /*0x100df54c*/
v6 = (unsigned __int16)word_1099A3B6[*a4]; /*0x100df556*/
v7 = (unsigned __int16)((31457 * (unsigned int)(unsigned __int16)word_10414E28[a3]) >> 16) >> 1; /*0x100df564*/
v8 = ((unsigned __int8)byte_10414620[a1] * (unsigned __int16)word_10414618[a2]) >> 7; /*0x100df567*/
if ( (unsigned __int8)byte_1099A376[v4] >= 2u ) /*0x100df56e*/
v5 = (1431655766 * (unsigned __int64)(unsigned __int16)v5) >> 32; /*0x100df57f*/
word_1099A3B6[v4] = v6 + v5; /*0x100df583*/
v9 = a4[2]; /*0x100df58f*/
LOBYTE(v5) = byte_1099A376[v9]; /*0x100df596*/
if ( (a2 & 1) != 0 ) /*0x100df59c*/
{
if ( (unsigned __int8)v5 >= 2u ) /*0x100df611*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x100df638*/
word_1099A3B6[v9] = v5; /*0x100df63a*/
}
else
{
word_1099A3B6[v9] = v7 + v6 + v8; /*0x100df618*/
}
v11 = a4[3]; /*0x100df643*/
if ( (unsigned __int8)byte_1099A376[v11] >= 2u ) /*0x100df64d*/
{
v5 = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x100df66f*/
word_1099A3B6[v11] = v5; /*0x100df674*/
}
else
{
word_1099A3B6[v11] = v7 + v6; /*0x100df651*/
}
}
else
{
if ( (unsigned __int8)v5 >= 2u ) /*0x100df5a0*/
word_1099A3B6[v9] = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x100df5c2*/
else
word_1099A3B6[v9] = v6 + v7; /*0x100df5a5*/
v10 = a4[3]; /*0x100df5ca*/
LOBYTE(v5) = byte_1099A376[v10]; /*0x100df5ce*/
if ( (unsigned __int8)v5 >= 2u ) /*0x100df5d7*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x100df600*/
word_1099A3B6[v10] = v5; /*0x100df605*/
}
else
{
word_1099A3B6[v10] = v7 + v8 + v6; /*0x100df5dd*/
}
}
return v5; /*0x100df5e5*/
}
