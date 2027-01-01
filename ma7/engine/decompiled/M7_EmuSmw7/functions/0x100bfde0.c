// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BFDE0
// address: 0x100bfde0
// end: 0x100bfe85
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BFDE0(char a1)
{
_DWORD *v1; // esi
unsigned int v3; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = (_DWORD *)(112 * (a1 & 3) + dword_10991500); /*0x100bfe00*/
if ( v1[17] == 0 ) /*0x100bfe08*/
return -1; /*0x100bfe0b*/
v3 = sub_100BEA30(a1: *v1 * v1[8] / 0x64u); /*0x100bfe2e*/
v4[0] = -35; /*0x100bfe46*/
v4[1] = a1 & 3 | 0x80; /*0x100bfe4b*/
v4[2] = -31; /*0x100bfe4f*/
v4[3] = (v3 >> 7) & 0x3F; /*0x100bfe54*/
v4[4] = v3 | 0x80; /*0x100bfe58*/
v4[5] = -32; /*0x100bfe5c*/
v4[6] = -3; /*0x100bfe61*/
v1[17] = 2; /*0x100bfe67*/
return sub_10096D00(a1: (int)v4, a2: 7u); /*0x100bfe0a*/
}
