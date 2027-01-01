// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264BF0
// address: 0x10264bf0
// end: 0x10264c73
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *sub_10264BF0()
{
_DWORD *v0; // eax
int i; // edx
_DWORD *result; // eax
int j; // esi
int k; // edx

dword_10AAC4A8 = (int)&unk_10AAC4B0; /*0x10264bf2*/
v0 = &unk_10AAC4B8; /*0x10264bfc*/
for ( i = 4; i != 0; --i ) /*0x10264c01*/
{
*(v0 - 2) = 0; /*0x10264c10*/
*(v0 - 1) = 0; /*0x10264c13*/
*v0 = 0; /*0x10264c16*/
v0[1] = 0; /*0x10264c18*/
v0[2] = 0; /*0x10264c1b*/
v0[3] = 0; /*0x10264c1e*/
v0[4] = 0; /*0x10264c21*/
v0[6] = 100; /*0x10264c24*/
v0[10] = 0; /*0x10264c27*/
v0[11] = 0; /*0x10264c2a*/
*((_BYTE *)v0 + 50) = 0; /*0x10264c2d*/
*((_BYTE *)v0 + 51) = 0; /*0x10264c30*/
*((_BYTE *)v0 + 52) = 0; /*0x10264c33*/
*((_BYTE *)v0 + 53) = 0; /*0x10264c36*/
*((_BYTE *)v0 + 55) = 33; /*0x10264c39*/
v0[15] = 0; /*0x10264c3c*/
v0 += 28; /*0x10264c3f*/
}
result = &unk_10AABCB0; /*0x10264c45*/
for ( j = 4; j != 0; --j ) /*0x10264c4a*/
{
for ( k = 32; k != 0; --k ) /*0x10264c51*/
{
*(result - 2) = 0; /*0x10264c56*/
*(result - 1) = 0; /*0x10264c59*/
*result = 0; /*0x10264c5c*/
*((_BYTE *)result + 4) = 0; /*0x10264c5e*/
*((_BYTE *)result + 5) = -1; /*0x10264c61*/
*((_BYTE *)result + 6) = 0; /*0x10264c64*/
result += 4; /*0x10264c67*/
}
}
return result; /*0x10264c70*/
}
