// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F030
// address: 0x1018f030
// end: 0x1018f0a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018F030(char a1)
{
int v1; // esi
char v2; // al
int result; // eax
_BYTE v4[8]; // [esp+8h] [ebp-8h] BYREF

v1 = 112 * (a1 & 3); /*0x1018f043*/
if ( *(_DWORD *)(v1 + dword_10A119D0 + 68) == 3 ) /*0x1018f04b*/
sub_1018EA80(a1: a1 & 3); /*0x1018f04e*/
v2 = *(_BYTE *)(v1 + dword_10A119D0 + 58) & 3 | 0x80; /*0x1018f06a*/
v4[0] = -35; /*0x1018f06f*/
v4[1] = a1 & 3; /*0x1018f074*/
v4[2] = v2; /*0x1018f078*/
v4[3] = -28; /*0x1018f07c*/
v4[4] = 0x80; /*0x1018f081*/
result = sub_10165180(a1: (int)v4, a2: 5u); /*0x1018f086*/
*(_DWORD *)(v1 + dword_10A119D0 + 68) = 0; /*0x1018f094*/
return result; /*0x1018f09c*/
}
