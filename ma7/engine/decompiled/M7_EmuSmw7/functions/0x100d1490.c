// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1490
// address: 0x100d1490
// end: 0x100d14d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1490(int a1, int a2)
{
__int16 *v2; // edx
int v3; // eax
int v4; // esi
int v6; // ecx

v2 = &word_10415A98[16 * a2]; /*0x100d1499*/
v3 = (unsigned __int16)*v2; /*0x100d149f*/
dword_1099A154 = a2; /*0x100d14a2*/
v4 = dword_10413830[v3]; /*0x100d14a9*/
*(_DWORD *)(a1 + 24) = v4; /*0x100d14b4*/
LOWORD(v2) = dword_10413830[(unsigned __int16)*v2]; /*0x100d14ba*/
*(_DWORD *)(a1 + 68) = a2; /*0x100d14c2*/
v6 = *(_DWORD *)(a1 + 40) | 0x200; /*0x100d14c8*/
*(_WORD *)(a1 + 56) = (_WORD)v2; /*0x100d14ce*/
*(_DWORD *)(a1 + 40) = v6; /*0x100d14d2*/
return a1; /*0x100d14d5*/
}
