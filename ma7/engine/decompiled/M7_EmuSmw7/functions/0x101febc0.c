// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEBC0
// address: 0x101febc0
// end: 0x101fec65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEBC0(char a1)
{
_DWORD *v1; // esi
unsigned int v3; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = (_DWORD *)(112 * (a1 & 3) + dword_10A6C2F0); /*0x101febe0*/
if ( v1[17] == 0 ) /*0x101febe8*/
return -1; /*0x101febeb*/
v3 = sub_101FD730(a1: *v1 * v1[8] / 0x64u); /*0x101fec0e*/
v4[0] = -35; /*0x101fec26*/
v4[1] = a1 & 3 | 0x80; /*0x101fec2b*/
v4[2] = -31; /*0x101fec2f*/
v4[3] = (v3 >> 7) & 0x3F; /*0x101fec34*/
v4[4] = v3 | 0x80; /*0x101fec38*/
v4[5] = -32; /*0x101fec3c*/
v4[6] = -3; /*0x101fec41*/
v1[17] = 2; /*0x101fec47*/
return sub_101CC8D0(a1: (int)v4, a2: 7u); /*0x101febea*/
}
