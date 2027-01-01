// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A37B0
// address: 0x101a37b0
// end: 0x101a3813
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A37B0(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
_BYTE *v7; // [esp-Ch] [ebp-10h]

if ( a3[3] + a3[2] > a2 || a4 > a3[8] || a3[5] == 0 ) /*0x101a37d3*/
return -2; /*0x101a380c*/
dword_10A1AAEC = a3[3]; /*0x101a37d9*/
dword_10A1AAF0 = a3[5]; /*0x101a37e2*/
v7 = (_BYTE *)(a1 + a3[2]); /*0x101a37f7*/
dword_10A1AB04 = (int)&dword_10A1AAE8; /*0x101a37f8*/
return sub_101A34A0(a1: a4, a2: v7, a3: a5, a4: a6); /*0x101a380a*/
}
