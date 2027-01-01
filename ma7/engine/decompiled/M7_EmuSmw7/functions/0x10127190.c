// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127190
// address: 0x10127190
// end: 0x10127235
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127190(char a1)
{
_DWORD *v1; // esi
unsigned int v3; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = (_DWORD *)(112 * (a1 & 3) + dword_109D1768); /*0x101271b0*/
if ( v1[17] == 0 ) /*0x101271b8*/
return -1; /*0x101271bb*/
v3 = sub_10125DE0(a1: *v1 * v1[8] / 0x64u); /*0x101271de*/
v4[0] = -35; /*0x101271f6*/
v4[1] = a1 & 3 | 0x80; /*0x101271fb*/
v4[2] = -31; /*0x101271ff*/
v4[3] = (v3 >> 7) & 0x3F; /*0x10127204*/
v4[4] = v3 | 0x80; /*0x10127208*/
v4[5] = -32; /*0x1012720c*/
v4[6] = -3; /*0x10127211*/
v1[17] = 2; /*0x10127217*/
return sub_100FDFA0(a1: (int)v4, a2: 7u); /*0x101271ba*/
}
