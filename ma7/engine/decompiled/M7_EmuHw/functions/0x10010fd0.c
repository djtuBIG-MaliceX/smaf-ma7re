// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010FD0
// address: 0x10010fd0
// end: 0x1001106a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10010FD0(_DWORD *this)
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

for ( result = 0; result < 6; result += 3 ) /*0x10010fd4*/
{
v2 = word_10201128[result]; /*0x10010fd6*/
v3 = word_1020112A[result]; /*0x10010fdd*/
v4 = *(this + 2 * v2 + 8); /*0x10010fe4*/
v5 = *(this + 2 * v2 + 9); /*0x10010fe8*/
v6 = *(this + 2 * v3 + 8); /*0x10010fec*/
v7 = *(this + 2 * v3 + 9); /*0x10010ff0*/
v8 = ((v4 & 0xF0000000) >> 28) | (16 * (v5 & 0x1FF)); /*0x10011008*/
v9 = ((v6 & 0xF0000000) >> 28) | (16 * (v7 & 0x1FF)); /*0x1001101c*/
if ( (v5 & 0x4000) != 0 ) /*0x10011028*/
v10 = *(this + 1929); /*0x1001102a*/
else
v10 = *(this + 1928); /*0x10011032*/
v11 = v8 - v9; /*0x1001103a*/
if ( v8 < v9 ) /*0x1001103e*/
v11 += v10; /*0x10011045*/
*((_WORD *)this + word_1020112C[result] + 21491) = v11; /*0x10011051*/
}
return result * 2; /*0x10011065*/
}
