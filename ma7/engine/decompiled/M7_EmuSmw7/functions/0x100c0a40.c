// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0A40
// address: 0x100c0a40
// end: 0x100c0ac3
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *sub_100C0A40()
{
_DWORD *v0; // eax
int i; // edx
_DWORD *result; // eax
int j; // esi
int k; // edx

dword_10991500 = (int)&unk_10991508; /*0x100c0a42*/
v0 = &unk_10991510; /*0x100c0a4c*/
for ( i = 4; i != 0; --i ) /*0x100c0a51*/
{
*(v0 - 2) = 0; /*0x100c0a60*/
*(v0 - 1) = 0; /*0x100c0a63*/
*v0 = 0; /*0x100c0a66*/
v0[1] = 0; /*0x100c0a68*/
v0[2] = 0; /*0x100c0a6b*/
v0[3] = 0; /*0x100c0a6e*/
v0[4] = 0; /*0x100c0a71*/
v0[6] = 100; /*0x100c0a74*/
v0[10] = 0; /*0x100c0a77*/
v0[11] = 0; /*0x100c0a7a*/
*((_BYTE *)v0 + 50) = 0; /*0x100c0a7d*/
*((_BYTE *)v0 + 51) = 0; /*0x100c0a80*/
*((_BYTE *)v0 + 52) = 0; /*0x100c0a83*/
*((_BYTE *)v0 + 53) = 0; /*0x100c0a86*/
*((_BYTE *)v0 + 55) = 33; /*0x100c0a89*/
v0[15] = 0; /*0x100c0a8c*/
v0 += 28; /*0x100c0a8f*/
}
result = &unk_10990D08; /*0x100c0a95*/
for ( j = 4; j != 0; --j ) /*0x100c0a9a*/
{
for ( k = 32; k != 0; --k ) /*0x100c0aa1*/
{
*(result - 2) = 0; /*0x100c0aa6*/
*(result - 1) = 0; /*0x100c0aa9*/
*result = 0; /*0x100c0aac*/
*((_BYTE *)result + 4) = 0; /*0x100c0aae*/
*((_BYTE *)result + 5) = -1; /*0x100c0ab1*/
*((_BYTE *)result + 6) = 0; /*0x100c0ab4*/
result += 4; /*0x100c0ab7*/
}
}
return result; /*0x100c0ac0*/
}
