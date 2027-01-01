// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210620
// address: 0x10210620
// end: 0x10210667
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210620(int a1, int a2)
{
__int16 *v2; // edx
int v3; // eax
int v4; // esi
int v6; // ecx

v2 = &word_1067D260[16 * a2]; /*0x10210629*/
v3 = (unsigned __int16)*v2; /*0x1021062f*/
dword_10A74F44 = a2; /*0x10210632*/
v4 = dword_1067AFF8[v3]; /*0x10210639*/
*(_DWORD *)(a1 + 24) = v4; /*0x10210644*/
LOWORD(v2) = dword_1067AFF8[(unsigned __int16)*v2]; /*0x1021064a*/
*(_DWORD *)(a1 + 68) = a2; /*0x10210652*/
v6 = *(_DWORD *)(a1 + 40) | 0x200; /*0x10210658*/
*(_WORD *)(a1 + 56) = (_WORD)v2; /*0x1021065e*/
*(_DWORD *)(a1 + 40) = v6; /*0x10210662*/
return a1; /*0x10210665*/
}
