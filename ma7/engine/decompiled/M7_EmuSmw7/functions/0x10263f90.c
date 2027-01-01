// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263F90
// address: 0x10263f90
// end: 0x10264035
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10263F90(char a1)
{
_DWORD *v1; // esi
unsigned int v3; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = (_DWORD *)(112 * (a1 & 3) + dword_10AAC4A8); /*0x10263fb0*/
if ( v1[17] == 0 ) /*0x10263fb8*/
return -1; /*0x10263fbb*/
v3 = sub_10262BE0(a1: *v1 * v1[8] / 0x64u); /*0x10263fde*/
v4[0] = -35; /*0x10263ff6*/
v4[1] = a1 & 3 | 0x80; /*0x10263ffb*/
v4[2] = -31; /*0x10263fff*/
v4[3] = (v3 >> 7) & 0x3F; /*0x10264004*/
v4[4] = v3 | 0x80; /*0x10264008*/
v4[5] = -32; /*0x1026400c*/
v4[6] = -3; /*0x10264011*/
v1[17] = 2; /*0x10264017*/
return sub_1023B900(a1: (int)v4, a2: 7u); /*0x10263fba*/
}
