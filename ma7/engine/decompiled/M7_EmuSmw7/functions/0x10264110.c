// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264110
// address: 0x10264110
// end: 0x102641ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264110(int a1, int a2)
{
_DWORD *v2; // esi
unsigned int v3; // ecx
bool v4; // zf
unsigned int v5; // eax
_BYTE v7[8]; // [esp+Ch] [ebp-Ch] BYREF

v2 = (_DWORD *)(112 * a1 + dword_10AAC4A8); /*0x10264130*/
v3 = a2 * *v2 / 0x64u; /*0x10264144*/
if ( v3 > 0xBB80 || v3 < 0xFA0 ) /*0x10264155*/
return -2; /*0x102641bf*/
v4 = v2[17] == 2; /*0x10264157*/
v2[8] = a2; /*0x1026415b*/
if ( !v4 ) /*0x1026415e*/
return 0; /*0x102641a9*/
v5 = sub_10262BE0(a1: v3); /*0x10264160*/
v7[0] = -35; /*0x10264179*/
v7[1] = a1 | 0x80; /*0x1026417e*/
v7[2] = -31; /*0x10264182*/
v7[3] = (v5 >> 7) & 0x3F; /*0x10264187*/
v7[4] = v5 | 0x80; /*0x1026418b*/
return sub_1023B900(a1: (int)v7, a2: 5u); /*0x10264197*/
}
