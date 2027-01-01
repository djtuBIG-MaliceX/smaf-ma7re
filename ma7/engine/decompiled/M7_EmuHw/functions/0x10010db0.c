// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010DB0
// address: 0x10010db0
// end: 0x10010e4a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10010DB0(_DWORD *this)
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

for ( result = 0; result < 6; result += 3 ) /*0x10010db4*/
{
v2 = word_1020111C[result]; /*0x10010db6*/
v3 = word_1020111E[result]; /*0x10010dbd*/
v4 = *(this + 2 * v2 + 8); /*0x10010dc4*/
v5 = *(this + 2 * v2 + 9); /*0x10010dc8*/
v6 = *(this + 2 * v3 + 8); /*0x10010dcc*/
v7 = *(this + 2 * v3 + 9); /*0x10010dd0*/
v8 = ((v4 & 0xF0000000) >> 28) | (16 * (v5 & 0x1FF)); /*0x10010de8*/
v9 = ((v6 & 0xF0000000) >> 28) | (16 * (v7 & 0x1FF)); /*0x10010dfc*/
if ( (v5 & 0x4000) != 0 ) /*0x10010e08*/
v10 = *(this + 1929); /*0x10010e0a*/
else
v10 = *(this + 1928); /*0x10010e12*/
v11 = v8 - v9; /*0x10010e1a*/
if ( v8 < v9 ) /*0x10010e1e*/
v11 += v10; /*0x10010e25*/
*((_WORD *)this + word_10201120[result] + 21491) = v11; /*0x10010e31*/
}
return result * 2; /*0x10010e45*/
}
