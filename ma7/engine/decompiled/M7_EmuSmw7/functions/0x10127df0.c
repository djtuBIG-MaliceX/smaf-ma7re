// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127DF0
// address: 0x10127df0
// end: 0x10127e73
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *sub_10127DF0()
{
_DWORD *v0; // eax
int i; // edx
_DWORD *result; // eax
int j; // esi
int k; // edx

dword_109D1768 = (int)&unk_109D1770; /*0x10127df2*/
v0 = &unk_109D1778; /*0x10127dfc*/
for ( i = 4; i != 0; --i ) /*0x10127e01*/
{
*(v0 - 2) = 0; /*0x10127e10*/
*(v0 - 1) = 0; /*0x10127e13*/
*v0 = 0; /*0x10127e16*/
v0[1] = 0; /*0x10127e18*/
v0[2] = 0; /*0x10127e1b*/
v0[3] = 0; /*0x10127e1e*/
v0[4] = 0; /*0x10127e21*/
v0[6] = 100; /*0x10127e24*/
v0[10] = 0; /*0x10127e27*/
v0[11] = 0; /*0x10127e2a*/
*((_BYTE *)v0 + 50) = 0; /*0x10127e2d*/
*((_BYTE *)v0 + 51) = 0; /*0x10127e30*/
*((_BYTE *)v0 + 52) = 0; /*0x10127e33*/
*((_BYTE *)v0 + 53) = 0; /*0x10127e36*/
*((_BYTE *)v0 + 55) = 33; /*0x10127e39*/
v0[15] = 0; /*0x10127e3c*/
v0 += 28; /*0x10127e3f*/
}
result = &unk_109D0F70; /*0x10127e45*/
for ( j = 4; j != 0; --j ) /*0x10127e4a*/
{
for ( k = 32; k != 0; --k ) /*0x10127e51*/
{
*(result - 2) = 0; /*0x10127e56*/
*(result - 1) = 0; /*0x10127e59*/
*result = 0; /*0x10127e5c*/
*((_BYTE *)result + 4) = 0; /*0x10127e5e*/
*((_BYTE *)result + 5) = -1; /*0x10127e61*/
*((_BYTE *)result + 6) = 0; /*0x10127e64*/
result += 4; /*0x10127e67*/
}
}
return result; /*0x10127e70*/
}
