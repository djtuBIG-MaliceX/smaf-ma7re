// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E4F0
// address: 0x1018e4f0
// end: 0x1018e58a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E4F0(int a1, int a2)
{
_DWORD *v2; // esi
unsigned int v3; // ecx
bool v4; // zf
unsigned int v5; // eax
_BYTE v7[8]; // [esp+Ch] [ebp-8h] BYREF

v2 = (_DWORD *)(112 * a1 + dword_10A119D0); /*0x1018e507*/
v3 = a2 * *v2 / 0x64u; /*0x1018e51b*/
if ( v3 > 0xBB80 || v3 < 0xFA0 ) /*0x1018e52c*/
return -2; /*0x1018e580*/
v4 = v2[17] == 2; /*0x1018e52e*/
v2[8] = a2; /*0x1018e532*/
if ( !v4 ) /*0x1018e535*/
return 0; /*0x1018e577*/
v5 = sub_1018D0E0(a1: v3); /*0x1018e537*/
v7[0] = -35; /*0x1018e550*/
v7[1] = a1 | 0x80; /*0x1018e555*/
v7[2] = -31; /*0x1018e559*/
v7[3] = (v5 >> 7) & 0x3F; /*0x1018e55e*/
v7[4] = v5 | 0x80; /*0x1018e562*/
return sub_10165180(a1: (int)v7, a2: 5u); /*0x1018e56e*/
}
