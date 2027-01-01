// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BFF60
// address: 0x100bff60
// end: 0x100c001e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BFF60(int a1, int a2)
{
_DWORD *v2; // esi
unsigned int v3; // ecx
bool v4; // zf
unsigned int v5; // eax
_BYTE v7[8]; // [esp+Ch] [ebp-Ch] BYREF

v2 = (_DWORD *)(112 * a1 + dword_10991500); /*0x100bff80*/
v3 = a2 * *v2 / 0x64u; /*0x100bff94*/
if ( v3 > 0xBB80 || v3 < 0xFA0 ) /*0x100bffa5*/
return -2; /*0x100c000f*/
v4 = v2[17] == 2; /*0x100bffa7*/
v2[8] = a2; /*0x100bffab*/
if ( !v4 ) /*0x100bffae*/
return 0; /*0x100bfff9*/
v5 = sub_100BEA30(a1: v3); /*0x100bffb0*/
v7[0] = -35; /*0x100bffc9*/
v7[1] = a1 | 0x80; /*0x100bffce*/
v7[2] = -31; /*0x100bffd2*/
v7[3] = (v5 >> 7) & 0x3F; /*0x100bffd7*/
v7[4] = v5 | 0x80; /*0x100bffdb*/
return sub_10096D00(a1: (int)v7, a2: 5u); /*0x100bffe7*/
}
