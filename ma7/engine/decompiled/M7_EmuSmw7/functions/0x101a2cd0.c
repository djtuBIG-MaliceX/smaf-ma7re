// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A2CD0
// address: 0x101a2cd0
// end: 0x101a2e80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A2CD0(_BYTE *a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
unsigned __int16 v6; // ax
int v7; // ebx
int v8; // ebp

if ( a2 <= 8 || a2 < a3[2] || a2 < a3[3] || a4 > a3[8] || a3[5] == 0 ) /*0x101a2d09*/
return -2; /*0x101a2e79*/
dword_10A1AA84 = (int)a1; /*0x101a2d13*/
dword_10A1AA80 = a2; /*0x101a2d19*/
dword_10A1AA88 = a3[2]; /*0x101a2d22*/
dword_10A1AA8C = a3[3]; /*0x101a2d2a*/
dword_10A1AA90 = a3[4]; /*0x101a2d32*/
dword_10A1AA94 = a3[5]; /*0x101a2d3a*/
dword_10A1AA98 = a3[6]; /*0x101a2d42*/
dword_10A1AA9C = a3[7]; /*0x101a2d4a*/
dword_10A1AAA0 = a3[8]; /*0x101a2d52*/
dword_10A1AAA4 = 0; /*0x101a2d57*/
dword_10A1AAA8 = a3[1]; /*0x101a2d60*/
HIBYTE(v6) = *a1; /*0x101a2d67*/
v7 = (unsigned __int8)a1[2]; /*0x101a2d6a*/
dword_10A1AA78 = (int)&dword_10A1AA80; /*0x101a2d6f*/
LOBYTE(v6) = a1[1]; /*0x101a2d79*/
v8 = (unsigned __int8)a1[3] | ((v7 | (v6 << 8)) << 8); /*0x101a2d8e*/
HIBYTE(v6) = a1[4]; /*0x101a2d92*/
LOBYTE(v6) = a1[5]; /*0x101a2d95*/
if ( ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8)) == 0x66747970 ) /*0x101a2dab*/
{
dword_10A1AA84 = (int)&a1[v8]; /*0x101a2dbd*/
dword_10A1AAAC = 0; /*0x101a2dcb*/
dword_10A1AAB0 = 0; /*0x101a2dd1*/
dword_10A1AAB4 = 0; /*0x101a2dd7*/
dword_10A1AAB8 = 0; /*0x101a2ddd*/
dword_10A1AABC = 0; /*0x101a2de3*/
dword_10A1AAC0 = 0; /*0x101a2de9*/
dword_10A1AAC4 = 0; /*0x101a2def*/
dword_10A1AAC8 = 0; /*0x101a2df5*/
dword_10A1AACC = 0; /*0x101a2dfb*/
dword_10A1AAD0 = 0; /*0x101a2e01*/
dword_10A1AAD4 = 0; /*0x101a2e07*/
dword_10A1AAD8 = 0; /*0x101a2e0d*/
dword_10A1AADC = 0; /*0x101a2e13*/
dword_10A1AAE0 = 0; /*0x101a2e19*/
dword_10A1AAE4 = 0; /*0x101a2e1f*/
dword_10A1AA80 = a2 - v8; /*0x101a2e25*/
return sub_101A27D0(a1: a4, a2: a5, a3: a6); /*0x101a2e2b*/
}
else if ( v8 == 1094994246 ) /*0x101a2e3e*/
{
return -4; /*0x101a2e43*/
}
else
{
dword_10A1AA84 = (int)&a1[a3[2]]; /*0x101a2e53*/
dword_10A1AA80 = a3[3]; /*0x101a2e65*/
return sub_101A29A0(a1: a4, a2: a5, a3: a6); /*0x101a2e6b*/
}
}
