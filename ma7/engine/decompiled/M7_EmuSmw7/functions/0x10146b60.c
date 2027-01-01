// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10146B60
// address: 0x10146b60
// end: 0x10146cce
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10146B60(unsigned __int16 a1, unsigned __int8 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
int v4; // ebx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // si
int v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ecx

v4 = a4[1]; /*0x10146b98*/
v5 = (31457 * (unsigned __int16)word_104E19F0[a3]) >> 16; /*0x10146b9c*/
v6 = (unsigned __int16)word_109DA61E[*a4]; /*0x10146ba6*/
v7 = (unsigned __int16)((31457 * (unsigned int)(unsigned __int16)word_104E19F0[a3]) >> 16) >> 1; /*0x10146bb4*/
v8 = ((unsigned __int8)byte_104E11E8[a1] * (unsigned __int16)word_104E11E0[a2]) >> 7; /*0x10146bb7*/
if ( (unsigned __int8)byte_109DA5DE[v4] >= 2u ) /*0x10146bbe*/
v5 = (1431655766 * (unsigned __int64)(unsigned __int16)v5) >> 32; /*0x10146bcf*/
word_109DA61E[v4] = v6 + v5; /*0x10146bd3*/
v9 = a4[2]; /*0x10146bdf*/
LOBYTE(v5) = byte_109DA5DE[v9]; /*0x10146be6*/
if ( (a2 & 1) != 0 ) /*0x10146bec*/
{
if ( (unsigned __int8)v5 >= 2u ) /*0x10146c61*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x10146c88*/
word_109DA61E[v9] = v5; /*0x10146c8a*/
}
else
{
word_109DA61E[v9] = v7 + v6 + v8; /*0x10146c68*/
}
v11 = a4[3]; /*0x10146c93*/
if ( (unsigned __int8)byte_109DA5DE[v11] >= 2u ) /*0x10146c9d*/
{
v5 = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x10146cbf*/
word_109DA61E[v11] = v5; /*0x10146cc4*/
}
else
{
word_109DA61E[v11] = v7 + v6; /*0x10146ca1*/
}
}
else
{
if ( (unsigned __int8)v5 >= 2u ) /*0x10146bf0*/
word_109DA61E[v9] = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x10146c12*/
else
word_109DA61E[v9] = v6 + v7; /*0x10146bf5*/
v10 = a4[3]; /*0x10146c1a*/
LOBYTE(v5) = byte_109DA5DE[v10]; /*0x10146c1e*/
if ( (unsigned __int8)v5 >= 2u ) /*0x10146c27*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x10146c50*/
word_109DA61E[v10] = v5; /*0x10146c55*/
}
else
{
word_109DA61E[v10] = v7 + v8 + v6; /*0x10146c2d*/
}
}
return v5; /*0x10146c35*/
}
