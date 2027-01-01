// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FDE0
// address: 0x1019fde0
// end: 0x1019fe27
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019FDE0(int a1, int a2)
{
__int16 *v2; // edx
int v3; // eax
int v4; // esi
int v6; // ecx

v2 = &word_105AF228[16 * a2]; /*0x1019fde9*/
v3 = (unsigned __int16)*v2; /*0x1019fdef*/
dword_10A1A624 = a2; /*0x1019fdf2*/
v4 = dword_105ACFC0[v3]; /*0x1019fdf9*/
*(_DWORD *)(a1 + 24) = v4; /*0x1019fe04*/
LOWORD(v2) = dword_105ACFC0[(unsigned __int16)*v2]; /*0x1019fe0a*/
*(_DWORD *)(a1 + 68) = a2; /*0x1019fe12*/
v6 = *(_DWORD *)(a1 + 40) | 0x200; /*0x1019fe18*/
*(_WORD *)(a1 + 56) = (_WORD)v2; /*0x1019fe1e*/
*(_DWORD *)(a1 + 40) = v6; /*0x1019fe22*/
return a1; /*0x1019fe25*/
}
