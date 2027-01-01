// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FE0C0
// address: 0x101fe0c0
// end: 0x101fe176
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101FE0C0(int a1)
{
int v1; // esi
unsigned int v2; // ecx
char v3; // al
char v4; // dl
_BYTE v5[12]; // [esp+8h] [ebp-10h] BYREF

v1 = dword_10A6C2F0 + 112 * a1; /*0x101fe0e7*/
v2 = sub_101FD730(a1: dword_10A6BAF0[128 * *(unsigned __int8 *)(v1 + 56) + 4 * *(unsigned __int8 *)(v1 + 63)]); /*0x101fe0fc*/
v5[4] = v2 | 0x80; /*0x101fe108*/
v3 = *(_BYTE *)(v1 + 59); /*0x101fe10c*/
v5[1] = a1 | 0x80; /*0x101fe112*/
v4 = *(_BYTE *)(v1 + 64); /*0x101fe116*/
v5[3] = (v2 >> 7) & 0x3F; /*0x101fe119*/
v5[0] = -35; /*0x101fe12c*/
v5[2] = -31; /*0x101fe131*/
v5[5] = -28; /*0x101fe136*/
v5[6] = v4 | 0xE0; /*0x101fe13b*/
v5[7] = -32; /*0x101fe13f*/
v5[8] = 4 * (v3 | 0xE0); /*0x101fe144*/
sub_101CC8D0(a1: (int)v5, a2: 9u); /*0x101fe148*/
sub_101CDA30(); /*0x101fe158*/
*(_DWORD *)(v1 + 68) = 2; /*0x101fe164*/
}
