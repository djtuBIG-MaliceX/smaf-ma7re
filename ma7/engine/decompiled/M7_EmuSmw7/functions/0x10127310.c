// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127310
// address: 0x10127310
// end: 0x101273ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127310(int a1, int a2)
{
_DWORD *v2; // esi
unsigned int v3; // ecx
bool v4; // zf
unsigned int v5; // eax
_BYTE v7[8]; // [esp+Ch] [ebp-Ch] BYREF

v2 = (_DWORD *)(112 * a1 + dword_109D1768); /*0x10127330*/
v3 = a2 * *v2 / 0x64u; /*0x10127344*/
if ( v3 > 0xBB80 || v3 < 0xFA0 ) /*0x10127355*/
return -2; /*0x101273bf*/
v4 = v2[17] == 2; /*0x10127357*/
v2[8] = a2; /*0x1012735b*/
if ( !v4 ) /*0x1012735e*/
return 0; /*0x101273a9*/
v5 = sub_10125DE0(a1: v3); /*0x10127360*/
v7[0] = -35; /*0x10127379*/
v7[1] = a1 | 0x80; /*0x1012737e*/
v7[2] = -31; /*0x10127382*/
v7[3] = (v5 >> 7) & 0x3F; /*0x10127387*/
v7[4] = v5 | 0x80; /*0x1012738b*/
return sub_100FDFA0(a1: (int)v7, a2: 5u); /*0x10127397*/
}
