// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4EE0
// address: 0x100d4ee0
// end: 0x100d4f43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D4EE0(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
_BYTE *v7; // [esp-Ch] [ebp-10h]

if ( a3[3] + a3[2] > a2 || a4 > a3[8] || a3[5] == 0 ) /*0x100d4f03*/
return -2; /*0x100d4f3c*/
dword_1099A61C = a3[3]; /*0x100d4f09*/
dword_1099A620 = a3[5]; /*0x100d4f12*/
v7 = (_BYTE *)(a1 + a3[2]); /*0x100d4f27*/
dword_1099A634 = (int)&dword_1099A618; /*0x100d4f28*/
return sub_100D4BD0(a1: a4, a2: v7, a3: a5, a4: a6); /*0x100d4f3a*/
}
