// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10057630
// address: 0x10057630
// end: 0x100576d4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10057630(int a1)
{
int v1; // esi
unsigned int v2; // ecx
char v3; // al
char v4; // dl
_BYTE v5[12]; // [esp+8h] [ebp-Ch] BYREF

v1 = dword_107EB9B0 + 112 * a1; /*0x1005764e*/
v2 = sub_10056CE0(a1: dword_107EB1B0[128 * *(unsigned __int8 *)(v1 + 56) + 4 * *(unsigned __int8 *)(v1 + 63)]); /*0x10057663*/
v5[4] = v2 | 0x80; /*0x1005766f*/
v3 = *(_BYTE *)(v1 + 59); /*0x10057673*/
v5[1] = a1 | 0x80; /*0x10057679*/
v4 = *(_BYTE *)(v1 + 64); /*0x1005767d*/
v5[3] = (v2 >> 7) & 0x3F; /*0x10057680*/
v5[0] = -35; /*0x10057693*/
v5[2] = -31; /*0x10057698*/
v5[5] = -28; /*0x1005769d*/
v5[6] = v4 | 0xE0; /*0x100576a2*/
v5[7] = -32; /*0x100576a6*/
v5[8] = 4 * (v3 | 0xE0); /*0x100576ab*/
sub_10024530(a1: (int)v5, a2: 9u); /*0x100576af*/
sub_10025570(a1, a2: 1 << a1, a3: 0); /*0x100576bf*/
*(_DWORD *)(v1 + 68) = 2; /*0x100576c7*/
}
