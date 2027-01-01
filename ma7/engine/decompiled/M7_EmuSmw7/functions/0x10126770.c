// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10126770
// address: 0x10126770
// end: 0x10126826
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10126770(int a1)
{
int v1; // esi
unsigned int v2; // ecx
char v3; // al
char v4; // dl
_BYTE v5[12]; // [esp+8h] [ebp-10h] BYREF

v1 = dword_109D1768 + 112 * a1; /*0x10126797*/
v2 = sub_10125DE0(a1: dword_109D0F68[128 * *(unsigned __int8 *)(v1 + 56) + 4 * *(unsigned __int8 *)(v1 + 63)]); /*0x101267ac*/
v5[4] = v2 | 0x80; /*0x101267b8*/
v3 = *(_BYTE *)(v1 + 59); /*0x101267bc*/
v5[1] = a1 | 0x80; /*0x101267c2*/
v4 = *(_BYTE *)(v1 + 64); /*0x101267c6*/
v5[3] = (v2 >> 7) & 0x3F; /*0x101267c9*/
v5[0] = -35; /*0x101267dc*/
v5[2] = -31; /*0x101267e1*/
v5[5] = -28; /*0x101267e6*/
v5[6] = v4 | 0xE0; /*0x101267eb*/
v5[7] = -32; /*0x101267ef*/
v5[8] = 4 * (v3 | 0xE0); /*0x101267f4*/
sub_100FDFA0(a1: (int)v5, a2: 9u); /*0x101267f8*/
sub_100FF170(); /*0x10126808*/
*(_DWORD *)(v1 + 68) = 2; /*0x10126814*/
}
