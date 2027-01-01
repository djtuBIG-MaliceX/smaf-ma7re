// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10078520
// address: 0x10078520
// end: 0x1007868e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10078520(unsigned __int16 a1, unsigned __int8 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
int v4; // ebx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // si
int v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ecx

v4 = a4[1]; /*0x10078558*/
v5 = (31457 * (unsigned __int16)word_10348260[a3]) >> 16; /*0x1007855c*/
v6 = (unsigned __int16)word_1095A14E[*a4]; /*0x10078566*/
v7 = (unsigned __int16)((31457 * (unsigned int)(unsigned __int16)word_10348260[a3]) >> 16) >> 1; /*0x10078574*/
v8 = ((unsigned __int8)byte_10347A58[a1] * (unsigned __int16)word_10347A50[a2]) >> 7; /*0x10078577*/
if ( (unsigned __int8)byte_1095A10E[v4] >= 2u ) /*0x1007857e*/
v5 = (1431655766 * (unsigned __int64)(unsigned __int16)v5) >> 32; /*0x1007858f*/
word_1095A14E[v4] = v6 + v5; /*0x10078593*/
v9 = a4[2]; /*0x1007859f*/
LOBYTE(v5) = byte_1095A10E[v9]; /*0x100785a6*/
if ( (a2 & 1) != 0 ) /*0x100785ac*/
{
if ( (unsigned __int8)v5 >= 2u ) /*0x10078621*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x10078648*/
word_1095A14E[v9] = v5; /*0x1007864a*/
}
else
{
word_1095A14E[v9] = v7 + v6 + v8; /*0x10078628*/
}
v11 = a4[3]; /*0x10078653*/
if ( (unsigned __int8)byte_1095A10E[v11] >= 2u ) /*0x1007865d*/
{
v5 = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x1007867f*/
word_1095A14E[v11] = v5; /*0x10078684*/
}
else
{
word_1095A14E[v11] = v7 + v6; /*0x10078661*/
}
}
else
{
if ( (unsigned __int8)v5 >= 2u ) /*0x100785b0*/
word_1095A14E[v9] = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x100785d2*/
else
word_1095A14E[v9] = v6 + v7; /*0x100785b5*/
v10 = a4[3]; /*0x100785da*/
LOBYTE(v5) = byte_1095A10E[v10]; /*0x100785de*/
if ( (unsigned __int8)v5 >= 2u ) /*0x100785e7*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x10078610*/
word_1095A14E[v10] = v5; /*0x10078615*/
}
else
{
word_1095A14E[v10] = v7 + v8 + v6; /*0x100785ed*/
}
}
return v5; /*0x100785f5*/
}
