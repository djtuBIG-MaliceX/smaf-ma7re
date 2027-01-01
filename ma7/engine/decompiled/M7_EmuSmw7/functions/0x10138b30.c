// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138B30
// address: 0x10138b30
// end: 0x10138b77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10138B30(int a1, int a2)
{
__int16 *v2; // edx
int v3; // eax
int v4; // esi
int v6; // ecx

v2 = &word_104E2660[16 * a2]; /*0x10138b39*/
v3 = (unsigned __int16)*v2; /*0x10138b3f*/
dword_109DA3BC = a2; /*0x10138b42*/
v4 = dword_104E03F8[v3]; /*0x10138b49*/
*(_DWORD *)(a1 + 24) = v4; /*0x10138b54*/
LOWORD(v2) = dword_104E03F8[(unsigned __int16)*v2]; /*0x10138b5a*/
*(_DWORD *)(a1 + 68) = a2; /*0x10138b62*/
v6 = *(_DWORD *)(a1 + 40) | 0x200; /*0x10138b68*/
*(_WORD *)(a1 + 56) = (_WORD)v2; /*0x10138b6e*/
*(_DWORD *)(a1 + 40) = v6; /*0x10138b72*/
return a1; /*0x10138b75*/
}
