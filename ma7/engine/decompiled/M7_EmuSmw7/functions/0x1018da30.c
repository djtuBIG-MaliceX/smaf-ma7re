// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018DA30
// address: 0x1018da30
// end: 0x1018dad4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1018DA30(int a1)
{
int v1; // esi
unsigned int v2; // ecx
char v3; // al
char v4; // dl
_BYTE v5[12]; // [esp+8h] [ebp-Ch] BYREF

v1 = dword_10A119D0 + 112 * a1; /*0x1018da4e*/
v2 = sub_1018D0E0(a1: dword_10A111D0[128 * *(unsigned __int8 *)(v1 + 56) + 4 * *(unsigned __int8 *)(v1 + 63)]); /*0x1018da63*/
v5[4] = v2 | 0x80; /*0x1018da6f*/
v3 = *(_BYTE *)(v1 + 59); /*0x1018da73*/
v5[1] = a1 | 0x80; /*0x1018da79*/
v4 = *(_BYTE *)(v1 + 64); /*0x1018da7d*/
v5[3] = (v2 >> 7) & 0x3F; /*0x1018da80*/
v5[0] = -35; /*0x1018da93*/
v5[2] = -31; /*0x1018da98*/
v5[5] = -28; /*0x1018da9d*/
v5[6] = v4 | 0xE0; /*0x1018daa2*/
v5[7] = -32; /*0x1018daa6*/
v5[8] = 4 * (v3 | 0xE0); /*0x1018daab*/
sub_10165180(a1: (int)v5, a2: 9u); /*0x1018daaf*/
sub_101661E0(); /*0x1018dabf*/
*(_DWORD *)(v1 + 68) = 2; /*0x1018dac7*/
}
