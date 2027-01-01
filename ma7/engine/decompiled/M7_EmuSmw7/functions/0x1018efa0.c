// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018EFA0
// address: 0x1018efa0
// end: 0x1018f023
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *sub_1018EFA0()
{
_DWORD *v0; // eax
int i; // edx
_DWORD *result; // eax
int j; // esi
int k; // edx

dword_10A119D0 = (int)&unk_10A119D8; /*0x1018efa2*/
v0 = &unk_10A119E0; /*0x1018efac*/
for ( i = 4; i != 0; --i ) /*0x1018efb1*/
{
*(v0 - 2) = 0; /*0x1018efc0*/
*(v0 - 1) = 0; /*0x1018efc3*/
*v0 = 0; /*0x1018efc6*/
v0[1] = 0; /*0x1018efc8*/
v0[2] = 0; /*0x1018efcb*/
v0[3] = 0; /*0x1018efce*/
v0[4] = 0; /*0x1018efd1*/
v0[6] = 100; /*0x1018efd4*/
v0[10] = 0; /*0x1018efd7*/
v0[11] = 0; /*0x1018efda*/
*((_BYTE *)v0 + 50) = 0; /*0x1018efdd*/
*((_BYTE *)v0 + 51) = 0; /*0x1018efe0*/
*((_BYTE *)v0 + 52) = 0; /*0x1018efe3*/
*((_BYTE *)v0 + 53) = 0; /*0x1018efe6*/
*((_BYTE *)v0 + 55) = 33; /*0x1018efe9*/
v0[15] = 0; /*0x1018efec*/
v0 += 28; /*0x1018efef*/
}
result = &unk_10A111D8; /*0x1018eff5*/
for ( j = 4; j != 0; --j ) /*0x1018effa*/
{
for ( k = 32; k != 0; --k ) /*0x1018f001*/
{
*(result - 2) = 0; /*0x1018f006*/
*(result - 1) = 0; /*0x1018f009*/
*result = 0; /*0x1018f00c*/
*((_BYTE *)result + 4) = 0; /*0x1018f00e*/
*((_BYTE *)result + 5) = -1; /*0x1018f011*/
*((_BYTE *)result + 6) = 0; /*0x1018f014*/
result += 4; /*0x1018f017*/
}
}
return result; /*0x1018f020*/
}
