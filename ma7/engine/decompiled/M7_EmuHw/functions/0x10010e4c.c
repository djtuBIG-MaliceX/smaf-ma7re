// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010E4C
// address: 0x10010e4c
// end: 0x10010ee6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10010E4C(_DWORD *this)
{
unsigned int result; // eax
int v2; // edx
int v3; // ebx
int v4; // edi
int v5; // ebp
int v6; // esi
int v7; // edx
unsigned int v8; // ebx
unsigned int v9; // edx
int v10; // ebp
__int16 v11; // si

for ( result = 0; result < 54; result += 3 ) /*0x10010e50*/
{
v2 = word_10200EC0[result]; /*0x10010e52*/
v3 = word_10200EC2[result]; /*0x10010e59*/
v4 = *(this + 2 * v2 + 8); /*0x10010e60*/
v5 = *(this + 2 * v2 + 9); /*0x10010e64*/
v6 = *(this + 2 * v3 + 8); /*0x10010e68*/
v7 = *(this + 2 * v3 + 9); /*0x10010e6c*/
v8 = ((v4 & 0xF0000000) >> 28) | (16 * (v5 & 0x1FF)); /*0x10010e84*/
v9 = ((v6 & 0xF0000000) >> 28) | (16 * (v7 & 0x1FF)); /*0x10010e98*/
if ( (v5 & 0x4000) != 0 ) /*0x10010ea4*/
v10 = *(this + 1929); /*0x10010ea6*/
else
v10 = *(this + 1928); /*0x10010eae*/
v11 = v8 - v9; /*0x10010eb6*/
if ( v8 < v9 ) /*0x10010eba*/
v11 += v10; /*0x10010ec1*/
*((_WORD *)this + word_10200EC4[result] + 21491) = v11; /*0x10010ecd*/
}
return result * 2; /*0x10010ee1*/
}
