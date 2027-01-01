// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214020
// address: 0x10214020
// end: 0x10214083
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10214020(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
_BYTE *v7; // [esp-Ch] [ebp-10h]

if ( a3[3] + a3[2] > a2 || a4 > a3[8] || a3[5] == 0 ) /*0x10214043*/
return -2; /*0x1021407c*/
dword_10A7540C = a3[3]; /*0x10214049*/
dword_10A75410 = a3[5]; /*0x10214052*/
v7 = (_BYTE *)(a1 + a3[2]); /*0x10214067*/
dword_10A75424 = (int)&dword_10A75408; /*0x10214068*/
return sub_10213D10(a1: a4, a2: v7, a3: a5, a4: a6); /*0x1021407a*/
}
