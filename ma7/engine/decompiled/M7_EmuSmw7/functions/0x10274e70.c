// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274E70
// address: 0x10274e70
// end: 0x10274eb7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10274E70(int a1, int a2)
{
__int16 *v2; // edx
int v3; // eax
int v4; // esi
int v6; // ecx

v2 = &word_10745BC8[16 * a2]; /*0x10274e79*/
v3 = (unsigned __int16)*v2; /*0x10274e7f*/
dword_10AB50AC = a2; /*0x10274e82*/
v4 = dword_10743BC0[v3]; /*0x10274e89*/
*(_DWORD *)(a1 + 24) = v4; /*0x10274e94*/
LOWORD(v2) = dword_10743BC0[(unsigned __int16)*v2]; /*0x10274e9a*/
*(_DWORD *)(a1 + 68) = a2; /*0x10274ea2*/
v6 = *(_DWORD *)(a1 + 40) | 0x200; /*0x10274ea8*/
*(_WORD *)(a1 + 56) = (_WORD)v2; /*0x10274eae*/
*(_DWORD *)(a1 + 40) = v6; /*0x10274eb2*/
return a1; /*0x10274eb5*/
}
