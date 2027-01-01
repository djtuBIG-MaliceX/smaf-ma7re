// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058C80
// address: 0x10058c80
// end: 0x10058d03
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *sub_10058C80()
{
_DWORD *v0; // eax
int i; // edx
_DWORD *result; // eax
int j; // esi
int k; // edx

dword_107EB9B0 = (int)&unk_107EB9B8; /*0x10058c82*/
v0 = &unk_107EB9C0; /*0x10058c8c*/
for ( i = 4; i != 0; --i ) /*0x10058c91*/
{
*(v0 - 2) = 0; /*0x10058ca0*/
*(v0 - 1) = 0; /*0x10058ca3*/
*v0 = 0; /*0x10058ca6*/
v0[1] = 0; /*0x10058ca8*/
v0[2] = 0; /*0x10058cab*/
v0[3] = 0; /*0x10058cae*/
v0[4] = 0; /*0x10058cb1*/
v0[6] = 100; /*0x10058cb4*/
v0[10] = 0; /*0x10058cb7*/
v0[11] = 0; /*0x10058cba*/
*((_BYTE *)v0 + 50) = 0; /*0x10058cbd*/
*((_BYTE *)v0 + 51) = 0; /*0x10058cc0*/
*((_BYTE *)v0 + 52) = 0; /*0x10058cc3*/
*((_BYTE *)v0 + 53) = 0; /*0x10058cc6*/
*((_BYTE *)v0 + 55) = 33; /*0x10058cc9*/
v0[15] = 0; /*0x10058ccc*/
v0 += 28; /*0x10058ccf*/
}
result = &unk_107EB1B8; /*0x10058cd5*/
for ( j = 4; j != 0; --j ) /*0x10058cda*/
{
for ( k = 32; k != 0; --k ) /*0x10058ce1*/
{
*(result - 2) = 0; /*0x10058ce6*/
*(result - 1) = 0; /*0x10058ce9*/
*result = 0; /*0x10058cec*/
*((_BYTE *)result + 4) = 0; /*0x10058cee*/
*((_BYTE *)result + 5) = -1; /*0x10058cf1*/
*((_BYTE *)result + 6) = 0; /*0x10058cf4*/
result += 4; /*0x10058cf7*/
}
}
return result; /*0x10058d00*/
}
