// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A620
// address: 0x1006a620
// end: 0x1006a667
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006A620(int a1, int a2)
{
__int16 *v2; // edx
int v3; // eax
int v4; // esi
int v6; // ecx

v2 = &word_10348ED0[16 * a2]; /*0x1006a629*/
v3 = (unsigned __int16)*v2; /*0x1006a62f*/
dword_10959EEC = a2; /*0x1006a632*/
v4 = dword_10346C68[v3]; /*0x1006a639*/
*(_DWORD *)(a1 + 24) = v4; /*0x1006a644*/
LOWORD(v2) = dword_10346C68[(unsigned __int16)*v2]; /*0x1006a64a*/
*(_DWORD *)(a1 + 68) = a2; /*0x1006a652*/
v6 = *(_DWORD *)(a1 + 40) | 0x200; /*0x1006a658*/
*(_WORD *)(a1 + 56) = (_WORD)v2; /*0x1006a65e*/
*(_DWORD *)(a1 + 40) = v6; /*0x1006a662*/
return a1; /*0x1006a665*/
}
