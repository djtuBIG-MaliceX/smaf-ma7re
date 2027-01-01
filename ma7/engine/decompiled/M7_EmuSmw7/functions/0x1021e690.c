// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E690
// address: 0x1021e690
// end: 0x1021e7fe
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1021E690(unsigned __int16 a1, unsigned __int8 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
int v4; // ebx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // si
int v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ecx

v4 = a4[1]; /*0x1021e6c8*/
v5 = (31457 * (unsigned __int16)word_1067C5F0[a3]) >> 16; /*0x1021e6cc*/
v6 = (unsigned __int16)word_10A751A6[*a4]; /*0x1021e6d6*/
v7 = (unsigned __int16)((31457 * (unsigned int)(unsigned __int16)word_1067C5F0[a3]) >> 16) >> 1; /*0x1021e6e4*/
v8 = ((unsigned __int8)byte_1067BDE8[a1] * (unsigned __int16)word_1067BDE0[a2]) >> 7; /*0x1021e6e7*/
if ( (unsigned __int8)byte_10A75166[v4] >= 2u ) /*0x1021e6ee*/
v5 = (1431655766 * (unsigned __int64)(unsigned __int16)v5) >> 32; /*0x1021e6ff*/
word_10A751A6[v4] = v6 + v5; /*0x1021e703*/
v9 = a4[2]; /*0x1021e70f*/
LOBYTE(v5) = byte_10A75166[v9]; /*0x1021e716*/
if ( (a2 & 1) != 0 ) /*0x1021e71c*/
{
if ( (unsigned __int8)v5 >= 2u ) /*0x1021e791*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x1021e7b8*/
word_10A751A6[v9] = v5; /*0x1021e7ba*/
}
else
{
word_10A751A6[v9] = v7 + v6 + v8; /*0x1021e798*/
}
v11 = a4[3]; /*0x1021e7c3*/
if ( (unsigned __int8)byte_10A75166[v11] >= 2u ) /*0x1021e7cd*/
{
v5 = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x1021e7ef*/
word_10A751A6[v11] = v5; /*0x1021e7f4*/
}
else
{
word_10A751A6[v11] = v7 + v6; /*0x1021e7d1*/
}
}
else
{
if ( (unsigned __int8)v5 >= 2u ) /*0x1021e720*/
word_10A751A6[v9] = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x1021e742*/
else
word_10A751A6[v9] = v6 + v7; /*0x1021e725*/
v10 = a4[3]; /*0x1021e74a*/
LOBYTE(v5) = byte_10A75166[v10]; /*0x1021e74e*/
if ( (unsigned __int8)v5 >= 2u ) /*0x1021e757*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x1021e780*/
word_10A751A6[v10] = v5; /*0x1021e785*/
}
else
{
word_10A751A6[v10] = v7 + v8 + v6; /*0x1021e75d*/
}
}
return v5; /*0x1021e765*/
}
