// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010CC8
// address: 0x10010cc8
// end: 0x10010d62
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10010CC8(_DWORD *this)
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

for ( result = 0; result < 6; result += 3 ) /*0x10010ccc*/
{
v2 = word_10201110[result]; /*0x10010cce*/
v3 = word_10201112[result]; /*0x10010cd5*/
v4 = *(this + 2 * v2 + 8); /*0x10010cdc*/
v5 = *(this + 2 * v2 + 9); /*0x10010ce0*/
v6 = *(this + 2 * v3 + 8); /*0x10010ce4*/
v7 = *(this + 2 * v3 + 9); /*0x10010ce8*/
v8 = ((v4 & 0xF0000000) >> 28) | (16 * (v5 & 0x1FF)); /*0x10010d00*/
v9 = ((v6 & 0xF0000000) >> 28) | (16 * (v7 & 0x1FF)); /*0x10010d14*/
if ( (v5 & 0x4000) != 0 ) /*0x10010d20*/
v10 = *(this + 1929); /*0x10010d22*/
else
v10 = *(this + 1928); /*0x10010d2a*/
v11 = v8 - v9; /*0x10010d32*/
if ( v8 < v9 ) /*0x10010d36*/
v11 += v10; /*0x10010d3d*/
*((_WORD *)this + word_10201114[result] + 21491) = v11; /*0x10010d49*/
}
return result * 2; /*0x10010d5d*/
}
