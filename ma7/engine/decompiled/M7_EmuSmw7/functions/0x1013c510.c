// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C510
// address: 0x1013c510
// end: 0x1013c573
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013C510(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
_BYTE *v7; // [esp-Ch] [ebp-10h]

if ( a3[3] + a3[2] > a2 || a4 > a3[8] || a3[5] == 0 ) /*0x1013c533*/
return -2; /*0x1013c56c*/
dword_109DA884 = a3[3]; /*0x1013c539*/
dword_109DA888 = a3[5]; /*0x1013c542*/
v7 = (_BYTE *)(a1 + a3[2]); /*0x1013c557*/
dword_109DA89C = (int)&dword_109DA880; /*0x1013c558*/
return sub_1013C200(a1: a4, a2: v7, a3: a5, a4: a6); /*0x1013c56a*/
}
