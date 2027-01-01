// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF820
// address: 0x101ff820
// end: 0x101ff8a3
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *sub_101FF820()
{
_DWORD *v0; // eax
int i; // edx
_DWORD *result; // eax
int j; // esi
int k; // edx

dword_10A6C2F0 = (int)&unk_10A6C2F8; /*0x101ff822*/
v0 = &unk_10A6C300; /*0x101ff82c*/
for ( i = 4; i != 0; --i ) /*0x101ff831*/
{
*(v0 - 2) = 0; /*0x101ff840*/
*(v0 - 1) = 0; /*0x101ff843*/
*v0 = 0; /*0x101ff846*/
v0[1] = 0; /*0x101ff848*/
v0[2] = 0; /*0x101ff84b*/
v0[3] = 0; /*0x101ff84e*/
v0[4] = 0; /*0x101ff851*/
v0[6] = 100; /*0x101ff854*/
v0[10] = 0; /*0x101ff857*/
v0[11] = 0; /*0x101ff85a*/
*((_BYTE *)v0 + 50) = 0; /*0x101ff85d*/
*((_BYTE *)v0 + 51) = 0; /*0x101ff860*/
*((_BYTE *)v0 + 52) = 0; /*0x101ff863*/
*((_BYTE *)v0 + 53) = 0; /*0x101ff866*/
*((_BYTE *)v0 + 55) = 33; /*0x101ff869*/
v0[15] = 0; /*0x101ff86c*/
v0 += 28; /*0x101ff86f*/
}
result = &unk_10A6BAF8; /*0x101ff875*/
for ( j = 4; j != 0; --j ) /*0x101ff87a*/
{
for ( k = 32; k != 0; --k ) /*0x101ff881*/
{
*(result - 2) = 0; /*0x101ff886*/
*(result - 1) = 0; /*0x101ff889*/
*result = 0; /*0x101ff88c*/
*((_BYTE *)result + 4) = 0; /*0x101ff88e*/
*((_BYTE *)result + 5) = -1; /*0x101ff891*/
*((_BYTE *)result + 6) = 0; /*0x101ff894*/
result += 4; /*0x101ff897*/
}
}
return result; /*0x101ff8a0*/
}
