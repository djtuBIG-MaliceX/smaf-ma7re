// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BF3C0
// address: 0x100bf3c0
// end: 0x100bf476
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100BF3C0(int a1)
{
int v1; // esi
unsigned int v2; // ecx
char v3; // al
char v4; // dl
_BYTE v5[12]; // [esp+8h] [ebp-10h] BYREF

v1 = dword_10991500 + 112 * a1; /*0x100bf3e7*/
v2 = sub_100BEA30(a1: dword_10990D00[128 * *(unsigned __int8 *)(v1 + 56) + 4 * *(unsigned __int8 *)(v1 + 63)]); /*0x100bf3fc*/
v5[4] = v2 | 0x80; /*0x100bf408*/
v3 = *(_BYTE *)(v1 + 59); /*0x100bf40c*/
v5[1] = a1 | 0x80; /*0x100bf412*/
v4 = *(_BYTE *)(v1 + 64); /*0x100bf416*/
v5[3] = (v2 >> 7) & 0x3F; /*0x100bf419*/
v5[0] = -35; /*0x100bf42c*/
v5[2] = -31; /*0x100bf431*/
v5[5] = -28; /*0x100bf436*/
v5[6] = v4 | 0xE0; /*0x100bf43b*/
v5[7] = -32; /*0x100bf43f*/
v5[8] = 4 * (v3 | 0xE0); /*0x100bf444*/
sub_10096D00(a1: (int)v5, a2: 9u); /*0x100bf448*/
sub_10097E50(a1, a2: 1 << a1, a3: 0); /*0x100bf458*/
*(_DWORD *)(v1 + 68) = 2; /*0x100bf464*/
}
