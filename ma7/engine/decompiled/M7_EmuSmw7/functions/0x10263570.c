// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263570
// address: 0x10263570
// end: 0x10263626
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10263570(int a1)
{
int v1; // esi
unsigned int v2; // ecx
char v3; // al
char v4; // dl
_BYTE v5[12]; // [esp+8h] [ebp-10h] BYREF

v1 = dword_10AAC4A8 + 112 * a1; /*0x10263597*/
v2 = sub_10262BE0(a1: dword_10AABCA8[128 * *(unsigned __int8 *)(v1 + 56) + 4 * *(unsigned __int8 *)(v1 + 63)]); /*0x102635ac*/
v5[4] = v2 | 0x80; /*0x102635b8*/
v3 = *(_BYTE *)(v1 + 59); /*0x102635bc*/
v5[1] = a1 | 0x80; /*0x102635c2*/
v4 = *(_BYTE *)(v1 + 64); /*0x102635c6*/
v5[3] = (v2 >> 7) & 0x3F; /*0x102635c9*/
v5[0] = -35; /*0x102635dc*/
v5[2] = -31; /*0x102635e1*/
v5[5] = -28; /*0x102635e6*/
v5[6] = v4 | 0xE0; /*0x102635eb*/
v5[7] = -32; /*0x102635ef*/
v5[8] = 4 * (v3 | 0xE0); /*0x102635f4*/
sub_1023B900(a1: (int)v5, a2: 9u); /*0x102635f8*/
sub_1023CA50(); /*0x10263608*/
*(_DWORD *)(v1 + 68) = 2; /*0x10263614*/
}
