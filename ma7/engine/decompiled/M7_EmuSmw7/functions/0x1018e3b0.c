// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E3B0
// address: 0x1018e3b0
// end: 0x1018e43a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E3B0(char a1)
{
_DWORD *v1; // esi
unsigned int v3; // eax
_BYTE v4[8]; // [esp+8h] [ebp-8h] BYREF

v1 = (_DWORD *)(112 * (a1 & 3) + dword_10A119D0); /*0x1018e3c7*/
if ( v1[17] == 0 ) /*0x1018e3cf*/
return -1; /*0x1018e3d2*/
v3 = sub_1018D0E0(a1: *v1 * v1[8] / 0x64u); /*0x1018e3ec*/
v4[0] = -35; /*0x1018e404*/
v4[1] = a1 & 3 | 0x80; /*0x1018e409*/
v4[2] = -31; /*0x1018e40d*/
v4[3] = (v3 >> 7) & 0x3F; /*0x1018e412*/
v4[4] = v3 | 0x80; /*0x1018e416*/
v4[5] = -32; /*0x1018e41a*/
v4[6] = -3; /*0x1018e41f*/
v1[17] = 2; /*0x1018e425*/
return sub_10165180(a1: (int)v4, a2: 7u); /*0x1018e3d1*/
}
