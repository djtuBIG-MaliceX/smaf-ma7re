// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E080
// address: 0x1006e080
// end: 0x1006e0e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006E080(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
_BYTE *v7; // [esp-Ch] [ebp-10h]

if ( a3[3] + a3[2] > a2 || a4 > a3[8] || a3[5] == 0 ) /*0x1006e0a3*/
return -2; /*0x1006e0dc*/
dword_1095A3B4 = a3[3]; /*0x1006e0a9*/
dword_1095A3B8 = a3[5]; /*0x1006e0b2*/
v7 = (_BYTE *)(a1 + a3[2]); /*0x1006e0c7*/
dword_1095A3CC = (int)&dword_1095A3B0; /*0x1006e0c8*/
return sub_1006DD70(a1: a4, a2: v7, a3: a5, a4: a6); /*0x1006e0da*/
}
